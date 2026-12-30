class Solution {
public:
    void dfs(int i , vector<vector<int>> &adj , vector<int> &vis ){
        vis[i]=1;
        for (auto it : adj[i]){
            if (vis[it]==0){
                dfs(it , adj , vis);
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
       
        vector<vector<int>> adj(n);
        vector<int> vis(n , 0);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        dfs(source , adj , vis);
        return vis[destination] ;
    }
};