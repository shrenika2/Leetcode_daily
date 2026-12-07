class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0 ;
        for (int i = 0 ; i < n ; i++){
            if(hamsters[i]=='H'){
                cnt++;
                if(cnt == 3){
                    return -1;
                }
            }else{
                cnt = 0 ;
            }
        }
       int ans = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {

                if (i > 0 && hamsters[i-1] == 'B')
                    continue;

                if (i+1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'B';
                    ans++;
                }
                else if (i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'B';
                    ans++;
                }
                else {
                    return -1;
                }
            }
        }

        return ans;
        
    }
};