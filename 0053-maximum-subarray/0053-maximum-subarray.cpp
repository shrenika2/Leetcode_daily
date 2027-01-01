class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int sm = 0 ;
        int mx = *min_element(nums.begin() , nums.end());
        for (int i = 0 ; i < n ; i++){
            sm+=nums[i];
            mx = max(sm , mx);
            if (sm<0) sm = 0 ;
        }
        return mx ;
    }
};