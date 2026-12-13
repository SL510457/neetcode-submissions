class Solution {
public:
    void dfs(vector<vector<char>>& grid, int r, int c) {
        if(r < 0 || r > (int)grid.size()-1 || c < 0 || c > (int)grid[0].size()-1)
            return;
        else if(grid[r][c] == '0')
            return;
        else 
            grid[r][c] = '0';
        
        dfs(grid, r-1, c);
        dfs(grid, r, c-1);
        dfs(grid, r+1, c);
        dfs(grid, r, c+1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int cnt = 0;
        for(int i = 0; i < (int)grid.size(); i++) {
            for(int j = 0; j < (int)grid[0].size(); j++) {
                if(grid[i][j] == '1') {
                    cnt++;
                    dfs(grid,i,j);
                }
            }
        }

        return cnt;
    }
};
