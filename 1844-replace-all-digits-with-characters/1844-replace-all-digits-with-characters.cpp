class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string nw = "";
        for (int i = 1 ; i < n ; i+=2){
            int x = s[i]-'0';
            
            s[i]= (int)s[i-1]+x;
            nw.push_back(s[i-1]);
            nw.push_back(s[i]);
        }
        int m = nw.size();
        if (n > m){
            while(n > m){
            nw.push_back(s[n-1]);
                m++;
            }
        }
        return nw ;
    }
};