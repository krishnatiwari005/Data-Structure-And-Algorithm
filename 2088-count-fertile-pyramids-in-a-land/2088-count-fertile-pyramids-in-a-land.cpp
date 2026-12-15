class Solution {
public:
    int CountInvPyr(vector<vector<int>>& grid) {
        int row = grid.size();
        int column = grid[0].size();
        int result = 0;
        for (int i = 1; i < row; i++) {
            for (int j = 1; j < column - 1; j++) {
                if (grid[i][j] && grid[i - 1][j]) {
                    grid[i][j] =
                        min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += (grid[i][j] - 1);
                }
            }
        }
        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result = CountInvPyr(grid);
        for (auto& row : grid) {
            for (auto& cell : row) {
                if (cell > 1)
                    cell = 1;
            }
        }
        reverse(begin(grid), end(grid));
        result += CountInvPyr(grid);
        return result;
    }
};