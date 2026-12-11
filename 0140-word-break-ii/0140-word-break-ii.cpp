class Solution {
public:
    void back(int start , string &s , vector<string> &wordDict , vector<string> &res , string &path){
        if(start==s.length()){
            path.pop_back();
            res.push_back(path);
            path+=" ";
            return ;
        }
        for (int i = start ; i < s.length() ; i++){
            string a = s.substr(start , i-start+ 1);
            
            for (auto it : wordDict){
                if(it == a){
                    int len = path.size();
                    path += a ;
                    path+=" ";
                
                back(i+1 , s , wordDict , res , path);
                path.resize(len);
                }
            }
            
        }
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        vector<string> res ;
        string path = "";
        back(0 , s , wordDict , res , path);
        return res;
        
    }
};