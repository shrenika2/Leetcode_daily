
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans = solve(nums);

        reverse(nums.begin(), nums.end());

        return max(ans, solve(nums));
    }

private:
    int solve(vector<int>& nums) {
        int n = nums.size();

        int mx = 2;
        int diff = nums[1] - nums[0];
        int left = 0;

        for (int right = 2; right < n; right++) {
            if (nums[right] - nums[right - 1] == diff) {
                mx = max(mx, right - left + 1);
                continue;
            }

            int temp = right;
            int val = nums[right - 1] + diff;

            while (temp + 1 < n &&
                   nums[temp + 1] - val == diff) {
                val = nums[++temp];
            }

            mx = max(mx, temp - left + 1);

            left = right - 1;
            diff = nums[right] - nums[right - 1];
        }

        return mx;
    }
};