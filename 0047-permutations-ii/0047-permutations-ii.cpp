class Solution {
public:
    void back(vector<int> &nums , vector<vector<int>>&res , vector<int>&path , vector<int>&vis){
        if (path.size()==nums.size()){
            res.push_back(path);
            return ;
        }
        for (int i = 0 ; i < nums.size(); i++){
            if (vis[i]) continue ;
            if ( i > 0 &&  nums[i]==nums[i-1] && !vis[i-1] ) continue;
            path.push_back(nums[i]);
            vis[i]=1 ;
            back(nums , res , path , vis);
            path.pop_back();
            vis[i]=0;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        vector<vector<int>>res;
        vector<int> path ;
        vector<int> vis(n , 0);
        back(nums , res , path , vis);
        return res ;
        
    }
};