#define ll long long  

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& it, int t) {
        int n = it.size();
        if(n==0) return 0 ;
        ll pmn = it[0][1];
        int mxf=0;
        for(const auto& i : it ){
            if(i[1]<pmn){
                pmn = i[1];
            }
            if(i[0]>mxf){
                mxf = i[0];
            }
        }
        int mxv =max(n , mxf);
        vector<int> cnt(mxv +1 , 0);
        for(const auto& i : it){
            cnt[i[0]]++;
        }
        vector<int> s(mxv +1 , 0);
        for(int x = 1 ; x <=mxv ; x++){
            for(int m =x ; m<=mxv ; m+=x){
                s[x]+=cnt[m];
            }}
        vector<pair<ll , ll>> oa;
        for (int i = 0 ; i < n ; i++){
            ll p = it[i][1];
            ll d = s[it[i][0]] -1;
            if(d >0 && p<2*pmn){
                oa.push_back({p , d});
            }}
        sort(oa.begin() , oa.end());
        ll rem = t;
        ll tc = 0 ;
        for (const auto& o : oa){
            ll p = o.first;
            ll q = o.second;
            ll tr = min(q , rem/p);
            tc+=2*tr;
            rem -= tr*p;
            if(tr<q){break;}
        }
        tc+=rem/pmn;
        return tc ;
        
    }
};