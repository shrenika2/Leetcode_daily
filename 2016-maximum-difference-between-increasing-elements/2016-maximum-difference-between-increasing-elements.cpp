class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums.size();
        int curr = nums[0];
        int mx = -1 ;
        for (int i = 0 ; i < n ; i++){
            
            if (nums[i] > curr) {
                mx = max(mx, nums[i] - curr);
            }
            curr = min(curr , nums[i]);
        }
      
         return mx ;
    }
};