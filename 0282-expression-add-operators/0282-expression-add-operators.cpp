class Solution {
public:
#define ll long long
    void back(int start , string &num , int target , vector<string> &res , string &path , vector<string>&sign , ll val , ll prev){
        if (start == num.length()){
            if(val==target){
                res.push_back(path);
            }
            return ;
        }
        for (int i = start ; i < num.length() ; i++){
            if(i>start && num[start]=='0') break;
            string a = num.substr(start , i - start + 1);
            ll x = stoll(a);
            if(start==0){
                int len = path.size();
                path+=a;
                back(i+1 , num , target , res , path , sign , x , x);
                path.resize(len);
            }else{
                for (auto it : sign){
                    int len = path.size();
                    path+= it+a;
                    if(it=="+"){
                        back(i+1 , num , target , res , path , sign , val+x , x);
                    }
                    else if (it=="-"){
                        back(i+1 , num , target , res , path , sign , val-x , -x);
                    }else{
                        back(i+1 , num , target , res , path , sign , val- prev + prev * x , prev * x);
                    }
                    path.resize(len);
                }
            }

        }
    }
    vector<string> addOperators(string num, int target) {
        vector<string> res ;
        string path = "";
        vector<string> sign={"+" , "-" , "*"};
        back(0 , num , target , res , path , sign , 0 , 0 );
        return res ;
    }
};