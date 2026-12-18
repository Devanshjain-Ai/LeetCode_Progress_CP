class Solution {
private:
    void dfs(vector<vector<int>>& grid, int i, int j,
             vector<vector<int>>& vis) {
        if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() ||
            vis[i][j] == 1 || grid[i][j] == 0)
            return;
        vis[i][j] = 1;
        dfs(grid, i, j - 1, vis);
        dfs(grid, i, j + 1, vis);
        dfs(grid, i - 1, j, vis);
        dfs(grid, i + 1, j, vis);
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {
                if (row == 0 || col == 0 || row == n - 1 || col == m - 1) {
                    if (grid[row][col] == 1 && !vis[row][col]) {
                        dfs(grid, row, col, vis);
                    }
                }
            }
        }
        int cnt = 0;
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < m; col++) {
                if (grid[row][col] == 1 && !vis[row][col]) {
                    cnt++;
                }
            }
        }
        return cnt;
    }
};