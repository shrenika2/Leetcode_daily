class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int sm = 0 ;
        int mx = INT_MIN;
        int to = 0 ;
        int mnsm = 0 ;
        int mn = INT_MAX;
        for (int i = 0 ; i < n ; i++){
            to+=nums[i];
            sm+= nums[i];
            mx = max(mx , sm);
            if (sm<0) sm = 0 ;

            mnsm += nums[i];
            mn = min(mn , mnsm);
            if(mnsm>0) mnsm = 0 ;
        }

        if(mx < 0) return mx;
        return max(mx , to - mn) ;
    }
};