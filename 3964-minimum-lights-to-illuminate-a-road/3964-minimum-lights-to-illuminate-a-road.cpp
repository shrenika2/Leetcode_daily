#define vi vector<int>
#define vb vecto<bool>

class Solution {
public:
    int minLights(vector<int>& l) {
        int n = l.size();
        vi diff(n+1,0);
        for(int i = 0 ; i<n ;i++){
            int v = l[i];
            if(v>0){
                int s = max(0,i-v);
                int e = min(n-1 , i+v);
                diff[s]++;
                diff[e+1]--;
            }}
        vector<bool> vis(n , false);
        int r = 0;
        int ad=0;
        int gp = 0;
        for (int i=0;i<n;i++){
            r+=diff[i];
            if(r>0){
                vis[i]=true;
            } }


        for(int i=0 ;i<n;i++){
            if(!vis[i]){
                gp++;
            }else{
                if(gp>0){
                    ad+=(gp+2)/3;
                    gp=0;}} }
        if(gp>0){
        ad+=(gp+2)/3;}
        return ad;
    }
};