class Solution {
public:

    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int left = 0 , right = 0 , sm = 0 , cnt = 0 , mn = INT_MAX ;
        while (right<n){             
            sm+= nums[right];
            right ++ ;
            cnt ++ ;
            while (sm>= target){
                mn = min(mn , cnt);
                sm-=nums[left];
                left++;
                cnt--;
                
            }

            
        }
        return mn == INT_MAX ? 0 : mn;
    }
};