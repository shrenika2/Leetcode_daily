class Solution {
public:
    int n , m;
    vector<vector<int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void dfs(vector<vector<int>>& heights, int r, int c, vector<vector<bool>>& visited) {
        visited[r][c] = true;
        for (auto& d : dirs) {
            int nr = r + d[0];
            int nc = c + d[1];
            if (nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
            if (visited[nr][nc]) continue;
            if (heights[nr][nc] < heights[r][c]) continue;
            dfs(heights, nr, nc, visited);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
         n = heights.size();
         m = heights[0].size();
        vector<vector<bool>>pacific(n , vector<bool>(m , false));
        vector<vector<bool>>atlantic(n , vector<bool>(m , false));

        for (int i = 0 ; i < n ; i++){
            dfs(heights , i , 0 , pacific);
            dfs(heights , i , m-1 , atlantic);
        }
        for(int j = 0 ; j < m ; j++){
            dfs(heights , 0 , j , pacific);
            dfs(heights , n-1 , j, atlantic);
        }
        vector<vector<int>> result;
        for (int i = 0 ; i < n ; i++){
            for (int j = 0 ; j < m ; j++){
                if (pacific[i][j] && atlantic[i][j]) {
                    result.push_back({i, j});
                }
            }
        }
        return result ;
    }
};