class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = int(nums.size());
        long long ans = 0 ;
        for (int l = 0 ; l < n ; l++){
            int mnval = nums[l] , mxval = nums[l];
            for (int r = l ; r < n ; r++){
                mxval = max(mxval , nums[r]);
                mnval = min(mnval , nums[r]);
                ans+= mxval - mnval;
            }
        }
        return ans ;
    }
};