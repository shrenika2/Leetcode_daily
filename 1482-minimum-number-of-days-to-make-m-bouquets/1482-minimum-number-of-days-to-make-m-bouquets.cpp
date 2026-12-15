class Solution {
public:
    int sol(vector<int> &bloomDay , int m , int k , int mid ){
        int n = bloomDay.size();
        int cnt = 0 ;
        int cntt = 0 ;
        for (int i = 0 ; i < n ; i++){
            if (bloomDay[i]<=mid){
                cnt++;
                if (cnt==k){
                    cntt++;
                    cnt = 0 ;
                }
            }else{
                cnt = 0 ;
            }
        }
        return cntt ;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int low = 1 ;
        int ans = -1 ;
        int high = *max_element(bloomDay.begin() , bloomDay.end());
        while (low <= high){
            int mid = low + (high - low )/2 ;
            int x = sol(bloomDay , m , k , mid);
            if (x>= m){
                ans = mid ;
                high = mid -1 ;
            }else{
                low = mid + 1 ;
            }
        }
        return ans ;
    }
};