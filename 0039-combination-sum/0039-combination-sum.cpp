class Solution {
public:
    void back(int start , vector<int>&candidates , int target , vector<vector<int>>&res , vector<int> &path){
        if (target == 0){
            res.push_back(path);
        }
        for (int i = start ; i < candidates.size() ; i++){
             if (candidates[i] > target) continue;
            path.push_back(candidates[i]);
            back(i , candidates , target - candidates[i] , res , path);
            path.pop_back();
            
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res ;
        vector<int> path ;
        back(0 , candidates , target , res , path );
        return res;
    }
};