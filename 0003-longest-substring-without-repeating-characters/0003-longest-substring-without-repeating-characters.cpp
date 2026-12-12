class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        unordered_map<char , int > mp ;
        int left = 0 ;
        int right = 0 ;
        int cnt = 0 ;
        int mx = 0;
        while (left < n && right < n ){
            if (!mp.count(s[right])) {
                mp[s[right]]++;
                cnt++;
                mx = max(mx , cnt);
                right++;
            }else{
                mp.erase(s[left]);
                left++;
                cnt--;
            }
        }
        return mx ;
    }
};