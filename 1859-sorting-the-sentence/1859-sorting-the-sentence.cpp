class Solution {
public:
    string sortSentence(string s) {
        int n = s.length();
        unordered_map<char , string> mp ;
        string  nw = "";
        for (int i = n-1 ; i >= 0 ; i--){
            if (s[i]=='1' || s[i]=='2' || s[i]=='3' || s[i]=='4' || s[i]=='5' || s[i]=='6' || s[i]=='7' || s[i]=='8' || s[i]=='9'){
                int x = s[i]-'0';
                i--;
                while(i >= 0 &&s[i]!=' '){
                    nw+=s[i];
                    i--;
                }
                reverse(nw.begin() , nw.end());
                mp[x]=nw;
                nw="";
                
            }
        }

        // vector<int> itt ;
        // for (auto it : mp ){
        //     itt.push(it.first);
        // }
        // sort(itt.begin() , itt.end());

        string ans = "";
        for (int i = 1 ; i <= n ; i++){
            ans+=mp[i];
            if (i < mp.size()) ans += " ";
        }
        return ans ;
    }
};