class Solution {
public:
    unordered_map<char , int> freq(string s){
        unordered_map<char , int> cnt ;
        for (auto i : s){
            cnt[i]++;
        }
        return cnt ;
    }
    
    bool isAnagram(string s, string t) {
        return freq(s)==freq(t);
    }
};