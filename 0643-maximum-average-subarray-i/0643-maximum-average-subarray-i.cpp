class Solution {
public:
    double fwind(vector<int> &nums , int k){
        int sm = 0 ;
        int best = INT_MIN;
        for (int i=0 ; i < nums.size() ; i++){
            sm+=nums[i];
            if (i>=k) sm-=nums[i-k];
            if (i >= k-1) best = max(best , sm);
        }
        return best ;
    }
    double findMaxAverage(vector<int>& nums, int k) {
        double f = fwind(nums , k);
        double ans = f / k ;
        return ans ;
        
    }
};