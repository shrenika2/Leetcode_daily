class Solution {
public:
    unordered_map<string , int> freq(vector<string> &words){
        unordered_map<string , int> mp ;
        for (int i = 0 ; i < words.size() ; i++){
            mp[words[i]]++;
        }
        return mp ;
    }
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string , int> mpp = freq(words);
        vector<string> str ;
        for (auto it : mpp){
            str.push_back(it.first);
        }
        sort(str.begin() , str.end() , [&](string a , string b){
            if (mpp[a]!=mpp[b]) return mpp[a]>mpp[b];
            else return a<b;
        });
        vector<string> ans ;
        for (int i = 0 ; i < k ; i++){
            ans.push_back(str[i]);
        }
        return ans ;
    }
};