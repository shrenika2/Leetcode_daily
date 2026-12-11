class Solution {
public:
    unordered_map<int , int> freq(vector<int>&arr){
        unordered_map<int , int> mp ;
        for (int i = 0 ; i < arr.size() ; i++){
            mp[arr[i]]++;
        }
        return mp;
    }
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int , int > mpp = freq(arr);
        vector<int> num ;
        for (auto it : mpp){
            num.push_back(it.first);
        }
        sort(num.begin() , num.end() , [&](int a , int b){
            return mpp[a]<mpp[b];
        });
        int ans = num.size();

        for (int i = 0; i < num.size(); i++) {
            if (k >= mpp[num[i]]) {
                k -= mpp[num[i]];
                ans--;
            }
            else {
                break;
            }
        }

        return ans;
    }
};