class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        int n = b.size();
        vector<int> cnt(100 , 0 );
        for (int i = 0 ; i < n ; i++){
            cnt[b[i]-1]++;
        }
        vector<int> ans ;
        for (int i = 0 ; i < 100 ; i++){
            if (cnt[i]!=0 && cnt[i]%2!=0){
                ans.push_back(i+1);
            }
        }
        return ans ;
    }
};