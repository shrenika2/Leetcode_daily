class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long > ps(n+1);
        ps[0]=0;
        for (int i = 0 ; i < n ; i++){
            ps[i+1]=ps[i]+nums[i];
        }
        long long mn = LLONG_MAX;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            long long r = 0;
            if (i != n-1)
                r = (ps[n] - ps[i+1]) /(n-i-1);
            long long d = abs(ps[i+1]/(i+1) - r);

            if (d < mn) {
                mn = d;
                ans = i;
            }
        }
        return ans;
    }
};