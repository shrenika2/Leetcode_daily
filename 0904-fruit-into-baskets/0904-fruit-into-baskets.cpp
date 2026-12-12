
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int left = 0;
        int right = 0;
        int cnt = 0;
        int mx = 0;
        int k = 2;

        unordered_map<int, int> mp;

        while (right < n) {
            mp[fruits[right]]++;
            cnt++;
            right++;

            while (mp.size() > k) {
                mp[fruits[left]]--;
                cnt--;

                if (mp[fruits[left]] == 0) {
                    mp.erase(fruits[left]);
                }

                left++;
            }

            mx = max(mx, cnt);
        }

        return mx;
    }
};
