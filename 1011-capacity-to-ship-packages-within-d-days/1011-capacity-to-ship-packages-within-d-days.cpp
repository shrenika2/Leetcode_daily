class Solution {
public:
    int sol(vector<int> &weights , int days , int mid){
        int cnt = 1 ;
        int n = weights.size();
        int sm = 0 ;
        for (int i = 0 ; i < n ; i++){
        if (sm + weights[i] <= mid){
            sm += weights[i];
        }
        else{
            cnt++;
            sm = weights[i];
        }
        }
        return cnt ;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int sum = accumulate(weights.begin() , weights.end() , 0);

        int low = *max_element(weights.begin(), weights.end());
        int high = sum ;

        while (low <= high){
            int mid = low + (high - low )/2 ;
            int cntt = sol(weights , days , mid);
            if (cntt <= days){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
            
        }
        return low ;
    }
};