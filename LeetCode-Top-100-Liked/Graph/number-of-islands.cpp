class Solution {
public:
    void dfs(vector<vector<char>> &grid, int row, int coln){
        int m = grid.size(), n = grid[0].size();
        if (row < 0 || row >= m || coln < 0 || coln >= n || grid[row][coln] != '1') {
            return;
        }
        grid[row][coln] = 0;
        dfs(grid, row+1, coln);
        dfs(grid, row-1,coln);
        dfs(grid, row, coln+1);
        dfs(grid, row, coln-1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == '1'){
                    ans++;
                    dfs(grid, i, j);
                }
            }
        }
        return ans;
    }
};
