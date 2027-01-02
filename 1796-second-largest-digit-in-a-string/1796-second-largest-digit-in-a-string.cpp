class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        int n = s.size();
        for (int i = 0 ; i < n ; i++){
            int nm = s[i]-'0';
            for (int i = 0 ; i <= 9 ; i++){
                if(nm == i){
                    st.insert(nm);
                    break;
                }
            }
        }
        if (st.size() >= 2) {
        auto it = st.rbegin();   // iterator to last element
        ++it;                       // move to second‑last element
            return *it;
    } else {
        return -1;
    }
    }
};