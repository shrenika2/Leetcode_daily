class Solution {
public:
    int cntt(vector<int> &nums , int threshold , int mid){
        int n = nums.size();
        int sm = 0 ;
        for (int i = 0 ; i < n ; i++){
            int x = (nums[i]+mid-1)/mid ;
            sm+=x;
        }
        return sm ;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int low = 1 ;
        int high = *max_element(nums.begin() , nums.end());
        while (low <= high){
            int mid = low + (high - low)/2 ;
            int xx = cntt(nums , threshold ,mid );
            if (xx <= threshold){
                high = mid - 1 ;
            }else {
                low = mid + 1 ;
            }

        }
        return low ;
        
    }
};