class Solution {
public:

    void dfs(int x , int y , vector<vector<char>> &board , vector<vector<int>> &vis){
        int n = board.size();
        int m = board[0].size();

        vis[x][y]=1;
        int dx[4]={1 , -1 , 0 , 0};
        int dy[4]={0 , 0 , 1 , -1};

        for (int i= 0 ; i < 4 ; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && ny >= 0 && nx<n && ny<m){
                if (!vis[nx][ny]&&board[nx][ny]=='O'){
                    dfs(nx , ny , board , vis);
                }
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<int>> vis(n , vector<int>(m , 0));
        for (int j = 0 ; j < m  ; j++){
            if (board[0][j]=='O' && !vis[0][j]){
                dfs(0 , j , board , vis);
            }
            if(board[n-1][j]=='O' && !vis[n-1][j]){
                dfs(n-1 , j , board , vis);
            }
        }
        for (int i = 0 ; i < n ; i++){
            if(board[i][0] == 'O'&& !vis[i][0] ){
                dfs(i , 0 , board , vis);
            }
            if(board[i][m-1]=='O' && !vis[i][m-1]){
                dfs(i , m-1 , board , vis);
            }
        }
        for (int i = 0 ; i < n ; i++){
            for (int j = 0 ; j < m ; j++){
                if(board[i][j]=='O' && !vis[i][j]){
                    board[i][j]='X';
                }
            }
        }
        
    }
};