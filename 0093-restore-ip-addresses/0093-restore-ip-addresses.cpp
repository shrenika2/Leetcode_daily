class Solution {
public:
    int cnt = 0 ;
    void back(int start , string &s , vector<string> &res , string &path){
        if(start == s.length()){
            if(cnt==4){
            path.pop_back();
            res.push_back(path);
            path+='.';
            }
            return ;
        }
        for (int i = start ; i < s.length() && i < start + 3; i++){
            string a =  s.substr(start , i - start + 1);
            if (a.length() > 1 && a[0] == '0') break;
            if (stoi(a) > 255) break;
            int len = path.size();
                path+=a;
                path+='.';
                cnt++;
            
            back(i+1 , s , res , path);
            cnt--;
            path.resize(len);

        }
    }
    vector<string> restoreIpAddresses(string s) {
        vector<string> res ;
        string path = "";
        back(0 ,s, res , path);
        return res ;
        
    }
};