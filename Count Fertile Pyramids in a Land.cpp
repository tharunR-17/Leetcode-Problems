class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        return count(grid, m - 1, -1) + count(grid, 0, 1);
    }

private:
    int count(const vector<vector<int>>& grid, int start, int step) {
        int m = grid.size(), n = grid[0].size();
        vector<int> dp(n, 0);
        int total = 0;

        for (int i = start; i >= 0 && i < m; i += step) {
            int prev = 0;
            for (int j = 0; j < n; j++) {
                int cur = dp[j];
                if (grid[i][j] == 0) {
                    dp[j] = 0;
                } else {
                    if (j > 0 && j < n - 1) {
                        dp[j] = min({prev, cur, dp[j + 1]}) + 1;
                    } else {
                        dp[j] = 1;
                    }
                    total += dp[j] - 1;
                }
                prev = cur;
            }
        }
        return total;
    }
};
