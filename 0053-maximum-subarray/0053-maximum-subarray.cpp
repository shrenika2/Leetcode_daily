class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        if (n==1) return nums[0];
        int mx = INT_MIN;
        int sm=0;
        for (int i = 0 ; i< n ; i++){
            sm+=nums[i];
            mx = max(mx , sm);
            if (sm < 0 ) sm = 0 ;
        }
        return mx ;
    }
};