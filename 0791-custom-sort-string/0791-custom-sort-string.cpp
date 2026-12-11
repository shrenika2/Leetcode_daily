class Solution {
public:
    string customSortString(string order, string s) {
        unordered_map<char , int> mpp ;
        for (int i = 0 ; i < order.size(); i++){
            mpp[order[i]]=i;
        }
        sort(s.begin() , s.end() , [&](char a , char b){
            int x = mpp.count(a) ? mpp[a] : order.size();
            int y = mpp.count(b) ? mpp[b] : order.size();

            return x < y;
        });
        return s;
    }
};