class Solution {
public:
    void back(unordered_map<char , string> &mp , string &digits , string &path , vector<string> &res , int start  ){
        if (path.size()==digits.size()) {
            res.push_back(path);
            return ;
        }
        char n = digits[start];
        string s = mp[n];
        for (auto it : s){
            path.push_back(it);
            back(mp , digits , path , res , start+1 );
            path.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        unordered_map<char , string > mp = {
            {'2' , "abc"} , {'3' , "def"} , {'4' , "ghi"} , 
            {'5' , "jkl"} , {'6' , "mno"} , {'7' , "pqrs"} ,
            {'8' , "tuv"} , {'9' , "wxyz"}
        };
        string path ="";
        vector<string> res ;
        back(mp , digits , path , res , 0 );
        return res ;
    }
};