class Solution {
public:
    void dfs(vector<vector<int>> &land, int r, int c, int &maxr, int &maxc){
        int n = land.size();
        int m = land[0].size();

        if(r < 0 || r >=n || c < 0 || c >= m || land[r][c] == 0) return;

        land[r][c] = 0;
        maxr = max(maxr,r);
        maxc = max(maxc,c);

        dfs(land,r+1,c,maxr,maxc);
        dfs(land,r-1,c,maxr,maxc);
        dfs(land,r,c+1,maxr,maxc);
        dfs(land,r,c-1,maxr,maxc);

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size();
        int m = land[0].size();


        for(int i =0 ; i < n; i++){
            for(int j= 0; j < m;j++){
                if(land[i][j] == 1){
                    int maxr = i, maxc = j;
                    dfs(land,i,j,maxr,maxc);
                    ans.push_back({i,j,maxr,maxc});
                }
            }
        }

        return ans;
    }
};

