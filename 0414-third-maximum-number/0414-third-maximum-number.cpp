class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> st;

        for (auto x : nums) {
            st.insert(x);
        }

        if (st.size() < 3) return *st.rbegin();

        st.erase(prev(st.end()));
        st.erase(prev(st.end()));

        return *st.rbegin();
    }
};