class Solution {
public:
    void back(int start , vector<vector<int>> &res , vector<int> &path , vector<int> &nums){
        res.push_back(path);
        for (int i = start ; i < nums.size() ; i++){
            if (i > start && nums[i]==nums[i-1]) continue ;
            path.push_back(nums[i]);
            back(i+1 , res , path , nums);
            path.pop_back();
        }
        
            }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
         sort(nums.begin(), nums.end());
        vector<vector<int >> res ;
        vector<int> path ;
        back(0 , res , path , nums);
        return res ;
    }
};