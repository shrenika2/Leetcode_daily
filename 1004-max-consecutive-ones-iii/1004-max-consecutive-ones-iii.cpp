class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int left = 0 , right = 0 , cnt = 0 , mx = 0 ;
        while (right < n){
            if (nums[right]==1){
                cnt++ ;
                right++;
            }
            else if (nums[right]==0 && k > 0 ){
                cnt++ ;
                right ++ ;
                k--;
                           
            }
            else {
               
                cnt -- ;
                if (nums[left]==0) k++;
                left++;
            }
            mx = max(mx , cnt);    
        }
        return mx ;
    }
};