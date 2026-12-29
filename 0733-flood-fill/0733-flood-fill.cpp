class Solution {
public:
    void dfs(int i , int j ,vector<vector<int>>& image , int ini , int color , vector<vector<int>> &vis  ){
        int n = image.size();
        int m = image[0].size();
        if (i>=n || j>=m || i<0 || j < 0 || vis[i][j]==1 || image[i][j]!=ini ) return ;

        vis[i][j]=1;
        image[i][j] = color;
        dfs(i+1 , j , image , ini , color , vis);
        dfs(i , j+1 , image , ini , color , vis);
        dfs(i-1 , j , image , ini , color , vis);
        dfs(i , j-1 , image , ini , color , vis);



    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();
        int ini = image[sr][sc];
        vector<vector<int>> vis(n , vector<int>(m , 0));
        
        dfs(sr , sc , image , ini , color , vis);

        return image;
    }
};