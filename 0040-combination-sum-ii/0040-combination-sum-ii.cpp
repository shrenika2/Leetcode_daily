class Solution {
public:
    void back(int start , vector<int> &candidates , int target , vector<vector<int>> &res , vector<int>&path){
        if (target == 0 ){
            res.push_back(path);
            return ;
        }
        for (int i = start ; i < candidates.size() ; i++){
            if(i>start && candidates[i]==candidates[i-1]) continue;
            if (candidates[i] > target) break;
            path.push_back(candidates[i]);
            back(i+1 , candidates , target- candidates[i] , res , path);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin() , candidates.end());
        vector<vector<int>> res ;
        vector<int> path ;
        back(0 , candidates , target , res , path);
        return res ;
        
    }
};