class Solution {
public:
    unordered_map<char , int> freq(string &s){
        unordered_map<char , int> cnt ;
        for (auto i : s){
            cnt[i]++;
        }
        return cnt ;
    }
    int firstUniqChar(string s) {
        unordered_map<char , int> f = freq(s);
        for (int i = 0 ; i <s.size() ; i++){
            if (f[s[i]]==1){
                return i ;
            }
        }
        return -1 ;
    }
};