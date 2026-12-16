class Solution {
public:
void dfs(vector<vector<int>> &grid1, vector<vector<int>> &grid2, int r, int c, bool &issub){
        int n = grid2.size();
        int m = grid2[0].size();

        if(r < 0 || r >=n || c < 0 || c >= m || grid2[r][c] == 0) return;

        grid2[r][c] = 0;
        if(grid1[r][c] == 0) issub =  false;

        dfs(grid1,grid2, r+1, c,issub);
        dfs(grid1,grid2, r, c+1,issub);
        dfs(grid1,grid2, r, c-1,issub);
        dfs(grid1,grid2, r-1, c,issub);

    }
    
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n = grid2.size();
        int m = grid2[0].size();


        int count = 0;

        for(int i =0 ; i < n; i++){
            for(int j= 0; j < m;j++){
                if(grid2[i][j] == 1){
                    bool issub = true;
                    dfs(grid1,grid2, i ,j ,issub);
                    if(issub) count++;
                }
            }
        }

        return count;

    }
};