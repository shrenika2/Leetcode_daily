class Solution {
public:
    unordered_map<int , int> freq(vector<int> &nums){
        unordered_map<int , int> cnt;
        for (auto i : nums){
            cnt[i]++;
        }
        return cnt ;
    }
    int majorityElement(vector<int>& nums) {
        unordered_map<int , int> f = freq(nums);
        int mx = 0 ;
        int ans = nums[0];
        for (auto it : f){
            if (mx < it.second){
                mx = it.second;
                ans = it.first;
            }
        }
        return ans ;
    }
};