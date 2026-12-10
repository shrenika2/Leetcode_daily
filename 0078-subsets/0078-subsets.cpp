class Solution {
public:
    void backtrack(int start , vector<int>&nums , vector<vector<int>> &res , vector<int> &path){
        res.push_back(path);
        for (int i = start ; i < nums.size() ; i++){
            path.push_back(nums[i]);
            backtrack(i+1 , nums , res , path);
            path.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> path;
        backtrack(0 , nums , res , path );
        return res ;
    }
};