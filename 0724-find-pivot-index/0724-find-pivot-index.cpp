class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> ps(nums.size() , -1);
        ps[0]=nums[0];
        for (int i = 1 ; i < nums.size() ; i++){
            ps[i]=ps[i-1]+nums[i];
        }
        int left = 0 ;
        int right = 0 ;
        for (int i = 0 ; i < nums.size() ; i++){
            left = ps[i]-nums[i];
            right = ps[nums.size()-1]-ps[i];
            if (left == right){
                return i;
            }  
                
            }
            return -1 ;
        
    }
};