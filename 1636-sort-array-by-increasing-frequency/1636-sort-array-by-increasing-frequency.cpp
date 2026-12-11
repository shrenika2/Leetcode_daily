class Solution {
public:
    unordered_map<int , int> freq(vector<int> &nums){
        unordered_map<int , int> mp ;
        for (int i = 0 ; i < nums.size() ; i++){
            mp[nums[i]]++;
        }
        return mp ;
    }
    vector<int> frequencySort(vector<int>& nums) {
        vector<int> ans ;
        unordered_map<int , int> mpp = freq(nums);
        sort(nums.begin() , nums.end() , [&](int a , int b){
            if(mpp[a]!=mpp[b]) return mpp[a]<mpp[b];
            else return a>b;
        });
        return nums;
    }
};