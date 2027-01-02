class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin() , nums.end());
        int n = nums.size();
        for (int i = 0 ; i < n-2 ; i++){
            if (i>0 && nums[i]==nums[i-1]) continue ;
            if (nums[i]>0) break;
            int f = i+1 ;
            int l = n-1 ;
            while (f < l ){
                int sm = nums[i]+nums[f]+nums[l];
                if (sm == 0){
                    ans.push_back({nums[i] , nums[f] , nums[l]});
                    while (f<l && nums[f]==nums[f+1]) f++;
                    while (f < l && nums[l]==nums[l-1]) l--;
                    f++;
                   l--; 
                }else if (sm<0){
                    f++;
                }else{
                    l--;
                }
            }
        }
        return ans ;
    }
};