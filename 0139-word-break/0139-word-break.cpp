class Solution {
public:
    vector<int> dp;
    bool back(int start , string &s , string &path , vector<string> &wordDict){
        if (start == s.length()) return true ;
         if(dp[start]!=-1) return dp[start];
        for (int i = start ; i < s.length() ; i++){
           
            string a = s.substr(start , i - start + 1);
            for (auto it : wordDict){
              
                if(it == a ){
                if( back(i+1 , s , path , wordDict)){
                    return dp[start]= true ;
                }
            }
            }
        }
        return dp[start]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        string path = "";
       // unordered_set<string> st(wordDict.begin() , wordDict.end());
        dp.assign(s.length() , -1);
        return back(0 , s , path , wordDict);       
    }
};