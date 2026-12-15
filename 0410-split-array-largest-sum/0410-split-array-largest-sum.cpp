class Solution {
public:
    bool sol(vector<int> &nums , int k , int mid){
        int n = nums.size();
        int sm = 0 ;
        int cnt = 1;
        for (int i =0 ; i < n ; i++){
            if (sm+nums[i] <= mid){
                sm += nums[i];
            }else{
                cnt++;
                sm = nums[i];
            }
        }
        return cnt<= k;
    }
    int splitArray(vector<int>& nums, int k) {
        int n= nums.size();
        int low = *max_element(nums.begin() , nums.end());
        int high = accumulate(nums.begin() , nums.end() , 0);
        while (low <= high){
            int mid = low + (high - low)/2 ;
            if (sol(nums , k , mid)){
                high = mid -1 ;
            }else{
                low = mid+1 ;
            }
        }
        return low ;
    }
};