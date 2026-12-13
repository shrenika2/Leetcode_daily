class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int n = nums.size();
        int cnt1 = 1 ;
        int cnt2 = 1 ;
        for (int i = 1; i < n ; i++){
            if (nums[i]>=nums[i-1] ){
                cnt1++;
            }
        }

        for (int i = 1; i < n ; i++){
            if (nums[i]<=nums[i-1] ){
                cnt2++;
            }
        }
        return cnt1 == n || cnt2 == n ;
    }
};