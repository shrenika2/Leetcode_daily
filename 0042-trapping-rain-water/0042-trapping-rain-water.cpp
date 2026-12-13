class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left = 0 ;
        int right = n-1;
        int w = 0;
        int lmn = height[0] ;
        int rmn = height[n-1];
        while (left < right){
            if (height[left]<=height[right]){
                lmn = max(lmn, height[left]);
                w += lmn - height[left];
                left++;
            }else{
                rmn = max(rmn , height[right]);
                w+=  rmn - height[right];
                right--;
            }

        }
        return w ;
        
        
    }
};