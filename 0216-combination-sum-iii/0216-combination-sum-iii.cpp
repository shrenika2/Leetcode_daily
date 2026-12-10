class Solution {
public:
    void back(int start , int k , int target , vector<vector<int>> &res , vector<int> &path , vector<int> &nums){
        if (path.size()==k && target==0){
            res.push_back(path);
        }
        for (int i = start ; i < nums.size() ; i++){
            if (nums[i]>target) break;
            path.push_back(nums[i]);
            back(i+1 , k , target-nums[i] , res , path , nums);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums={1 , 2 , 3 , 4 , 5 , 6 , 7 , 8 , 9};
        vector<vector<int>> res ;
        vector<int> path ;
        back(0 , k , n, res , path , nums);
        return res ;
    }
};