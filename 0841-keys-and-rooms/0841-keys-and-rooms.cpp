class Solution {
public:
    void dfs(int i , vector<vector<int>> &adj , vector<int> &vis , int &cnt){
        vis[i]=1;
        cnt++;
        for (auto it : adj[i]){
            if (!vis[it]){
            dfs(it , adj , vis , cnt);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
       
        vector<int>vis(n , 0);
        int cnt = 0;
        
        dfs(0 , rooms , vis , cnt);
        return cnt==n;
    }
};