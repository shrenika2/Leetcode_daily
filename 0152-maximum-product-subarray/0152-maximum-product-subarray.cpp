class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int pro = 1 ;
        int mx1 =*min_element(nums.begin() , nums.end()) ;
        for (int i = 0 ; i < n ; i++){
            pro*=nums[i];
            mx1 = max(mx1 , pro);
            if (pro==0){
                pro = 1;
            }
        }   

        pro = 1 ;
        int mx2 = *min_element(nums.begin() , nums.end()) ;
        for (int i = n-1 ; i>=0 ; i--){
            pro*=nums[i];
            mx2 = max(mx2 , pro);
            if (pro==0){
                if(i>0) pro = 1;
            }
        }   
        
        return max(mx1 , mx2) ;     
    }
};