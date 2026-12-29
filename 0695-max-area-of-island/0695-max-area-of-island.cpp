class Solution {
public:
    int ans = 0 ;
    void dfs(int i , int j , int n , int m , vector<vector<int>> &grid , vector<vector<int>> &vis , int &cnt){
        
        if (i<0 || j < 0 || i >= n || j >= m || grid[i][j]==0 || vis[i][j]==1) return ;
        
        vis[i][j]=1;
        cnt++;
        dfs(i+1 , j , n , m , grid , vis , cnt);
        dfs(i , j+1 , n , m , grid , vis , cnt);
        dfs(i-1 , j , n , m , grid , vis , cnt);
        dfs(i , j-1 , n , m , grid , vis, cnt);
       


    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>vis(n , vector<int>(m , 0));
        
        for (int i = 0 ; i < n; i++){
            for (int j = 0 ; j < m ; j++){
                int cnt = 0 ;
                if (grid[i][j]==1 && vis[i][j]==0){
                    dfs(i , j , n , m , grid , vis , cnt);
                     ans = max(ans , cnt);
                }
            }
        }
        return ans ;
    }
};