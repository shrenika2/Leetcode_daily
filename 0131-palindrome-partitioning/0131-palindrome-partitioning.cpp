class Solution {
public:
    bool ispal(string &s){
        int sr = 0 ;
        int e = s.length()-1;
        while(sr<e){
            if(s[sr]!=s[e]) return false;
            sr++;
            e--;
        }
        return true ;
    }

    void back(string &s , int start , vector<vector<string>> &res , vector<string>&path){
        if(start == s.length()){
            res.push_back(path);
            return ;
        }
        for (int i = start ; i < s.length(); i++){
            string a = s.substr(start , i-start+1);
            if(ispal(a)){
                path.push_back(a);
                back(s , i+1 , res , path);
                path.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res ;
        vector<string> path;
        back(s , 0 , res , path);
        return res ;
    }
};