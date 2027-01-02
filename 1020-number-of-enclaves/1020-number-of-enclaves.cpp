class Solution {
public:
    void eraseIslands(vector<vector<int>>& grid, int i, int j, bool& temp, int& cnt) {
        int m = grid.size(), n = grid[0].size();
        if (i < 0 || i == m || j < 0 || j == n || grid[i][j] == 0) {
            return;
        }
        if (i == 0 || i == m-1 || j == 0 || j == n-1) {
            temp = true;
        }
        cnt++;
        grid[i][j] = 0;
        eraseIslands(grid, i - 1, j, temp, cnt);
        eraseIslands(grid, i + 1, j, temp, cnt);
        eraseIslands(grid, i, j - 1, temp, cnt);
        eraseIslands(grid, i, j + 1, temp, cnt);
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size(), n = m ? grid[0].size() : 0, sum = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    bool temp = false;
                    int cnt = 0;
                    eraseIslands(grid, i, j, temp, cnt);
                    if(!temp)
                        sum += cnt;
                }
            }
        }
        return sum;
    }
};