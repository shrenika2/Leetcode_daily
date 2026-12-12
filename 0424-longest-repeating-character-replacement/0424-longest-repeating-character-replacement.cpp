
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int mx = 0;

        for (char ch = 'A'; ch <= 'Z'; ch++) {
            int right = 0, left = 0, cnt = 0;
            int nw = k;

            while (right < n) {
                if (s[right] == ch) {
                    cnt++;
                    right++;
                }
                else if (nw > 0) {
                    cnt++;
                    nw--;
                    right++;
                }
                else {
                    if (s[left] != ch) nw++;
                    left++;
                    cnt--;
                }

                mx = max(mx, cnt);
            }
        }

        return mx;
    }
};
