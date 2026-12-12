class Solution {
public:
    int fwind(vector<int> &arr , int k , int thre){
        int sm = 0 ;
        int cnt = 0 ;
        for (int i = 0 ; i < arr.size() ; i++){
            sm+=arr[i];
            if (i>= k) sm-=arr[i-k];
            if (i>= k-1) {
                if ((double) sm/k >= thre){
                    cnt++;
                }
            }
        }
        return cnt ;
    }
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
       return fwind(arr , k , threshold); 
    }
};