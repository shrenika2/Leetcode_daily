class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n = nums.size();
        int sm = nums[0];
        int mx = nums[0];
        for (int i = 1 ; i < n ; i++){
            
            if (nums[i]>nums[i-1]){
                sm+= nums[i];
                mx = max(mx , sm);
            }else{
                sm = 0;
                sm+=nums[i];
            }
            
        }
        return mx ;
        
    }
};