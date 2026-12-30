class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string , int> mp ;
        for (int i = 0 ; i < n ; i++){
            mp[arr[i]]++;
        }
        int cnt = 0 ;
        for (auto it : arr){
            if (mp[it]==1)
                cnt++;
                if (cnt == k){
                    return it;
                }
            }
        
        return "";    }
};