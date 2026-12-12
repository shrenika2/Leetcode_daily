
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) < abs(b);
        });

        int n = nums.size();

        long long a = abs(1LL * nums[n-1]);
        long long b = abs(1LL * nums[n-2]);

        return a * b * 100000;
    }
};
