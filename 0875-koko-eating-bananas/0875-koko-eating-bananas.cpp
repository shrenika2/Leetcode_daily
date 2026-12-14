class Solution {
public:
    long long ans(int mid , int h , vector<int> & piles){
        long long  cnt = 0 ;
        long long  n = piles.size();
        for (int i = 0 ; i < n ; i++){
           long long  y = ((long long)piles[i] + mid - 1) / mid;
            cnt+=y;
        }
        return cnt ;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        long long  low = 1;
        long long  high = *max_element(piles.begin() , piles.end());

        while (low<= high){
            long long  mid = low + (high - low)/2 ;
            long long   cnt = ans(mid , h , piles);
            if (cnt > h){
                low = mid + 1 ;
            }
            else {
                high = mid -1 ;
            }
            
        }
        return low ;
    }
};