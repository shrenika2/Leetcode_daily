class Solution {
public:     
    
    int dfs(int i , int j , vector<vector<int>>& grid , vector<vector<int>> &vis ){
        int n = grid.size();
        int m = grid[0].size();
       
        if (i < 0 || j < 0 || i >= n || j >= m || grid[i][j]==0){
            return 1;
        }
        if (vis[i][j] == 1) return 0;
        vis[i][j] = 1;
        int cnt = 0 ;
        cnt += dfs(i+1, j, grid, vis);
        cnt += dfs(i, j+1, grid, vis);
        cnt += dfs(i-1, j, grid, vis);
        cnt += dfs(i, j-1, grid, vis);

        return cnt;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n , vector<int>(m , 0));
        for (int i = 0 ; i < n ; i++){
            for (int j = 0 ; j < m ; j++){
                if (grid[i][j]==1 && vis[i][j]==0){
                    return dfs(i , j ,  grid , vis );
                }
            }
        }
        return 0 ;
    }
};