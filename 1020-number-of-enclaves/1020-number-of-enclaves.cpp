class Solution {
public:

    void dfs(int r , int c , vector<vector<int>> &grid ){
        int n = grid.size();
        int m = grid[0].size();

        if (grid[r][c] == 0) return;
        grid[r][c] = 0;
        int dr[4]={0 , 1 , 0 , -1};
        int dc[4]={1 , 0 , -1 , 0};

        for (int k = 0 ; k < 4 ; k++){
            int nr = r + dr[k];
            int nc = c + dc[k];

            if (nr < 0 || nc < 0 || nr >= n || nc >= m || grid[nr][nc]==0) continue ;
            dfs(nr , nc , grid);
        }

    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        for (int i = 0 ; i < n ; i++){
            dfs(i , 0 , grid);
            dfs(i , m-1 , grid);
        }
        for (int j = 0 ; j < m ; j++){
            dfs(0 , j , grid);
            dfs(n-1 , j , grid);
        }
        int cnt = 0 ;
        for (int i = 0 ; i < n ; i++){
            for (int j = 0 ; j < m ; j++){
                if (grid[i][j]==1){
                    cnt++;
                }
            }
        }
        return cnt ;
    }
};