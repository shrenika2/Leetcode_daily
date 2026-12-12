class Solution {
public:
    int fwind(string s , int k ){
        int curr = 0 ;
        int mx = INT_MIN;
        for (int i = 0; i < s.length(); i++) {
            if (s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u')
                curr++;

            if (i >= k) {
                if (s[i-k]=='a' || s[i-k]=='e' || s[i-k]=='i' || s[i-k]=='o' || s[i-k]=='u')
                    curr--;
            }

            mx = max(mx, curr);
        }
        return mx ;
    }
    int maxVowels(string s, int k) {
        return fwind(s , k);
        
    }
};