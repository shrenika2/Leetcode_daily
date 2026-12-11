class Solution {
public:
    unordered_map<char , int> freq(string &s){
        unordered_map<char , int> mp ;
        for (int i = 0 ; i < s.length() ; i++){
            mp[s[i]]++;
        }
        return mp ;
    }
    string frequencySort(string s) {
        unordered_map<char , int> mpp = freq(s);
        vector<char> v ;
        for (auto it : mpp){
            v.push_back(it.first);
        }
        sort(v.begin() , v.end() , [&](char a , char b){
            return mpp[a]>mpp[b];
        });
        string ans = "";
        for (auto it : v){
            ans+=string(mpp[it] , it);
        }
        return ans ;
    }
};