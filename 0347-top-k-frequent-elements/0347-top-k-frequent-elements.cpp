class Solution {
public:
    map<int , int> freq(vector<int> &nums){
        map<int , int> cnt ;
        for (auto it : nums){
            cnt[it]++;
        }
        return cnt ;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int , int> f = freq(nums);
        vector<pair <int , int>> temp ;
        vector<int> ans ;
        for (auto it : f){
            temp.push_back({it.second , it.first});
        }
        sort(temp.rbegin() , temp.rend());

        for (int i = 0 ; i < k ; i++){
            ans.push_back(temp[i].second);
        }
        return ans;
    }
};