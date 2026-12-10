class Solution {
public:
    void back(int start , vector<vector<int>> &res , vector<int> &path , vector<int> &nums){
        res.push_back(path);
        for (int i = start ; i < nums.size() ; i++){
            path.push_back(nums[i]);
            back(i+1 , res , path , nums);
            path.pop_back();
        }
        
            }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        vector<vector<int >> res ;
        vector<int> path ;
        back(0 , res , path , nums);

       set<vector<int>> st(res.begin(), res.end());

        return vector<vector<int>>(st.begin(), st.end());
    }
};