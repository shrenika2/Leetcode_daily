class Solution {
public:
    long long appealSum(string s) {
        vector<long long > dp(26 , -1);
        int n = s.size();
        long long ans = 0 ;
        for (long long i = 0 ; i < n ; i++){
            int c = s[i]-'a';
            ans+=1LL * (i - dp[c]) * (n-i);
            dp[c]=i;
        }
        return ans ;
    }
};