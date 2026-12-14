
class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& grid,
              vector<vector<int>>& dp) {
        int n = grid.size();
        int m = grid[0].size();

        if (i >= n || j < 0 || j >= m || grid[i][j] == 0)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        int a = solve(i+1, j-1, grid, dp);
        int b = solve(i+1, j, grid, dp);
        int c = solve(i+1, j+1, grid, dp);

        return dp[i][j] = 1 + min({a, b, c});
    }

    int inverseSolve(int i, int j, vector<vector<int>>& grid,
                     vector<vector<int>>& dp2) {
        int n = grid.size();
        int m = grid[0].size();

        if (i < 0 || j < 0 || j >= m || grid[i][j] == 0)
            return 0;

        if (dp2[i][j] != -1)
            return dp2[i][j];

        int a = inverseSolve(i-1, j-1, grid, dp2);
        int b = inverseSolve(i-1, j, grid, dp2);
        int c = inverseSolve(i-1, j+1, grid, dp2);

        return dp2[i][j] = 1 + min({a, b, c});
    }

    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));
        vector<vector<int>> dp2(n, vector<int>(m, -1));

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    ans += max(0, solve(i, j, grid, dp) - 1);
                    ans += max(0, inverseSolve(i, j, grid, dp2) - 1);
                }
            }
        }

        return ans;
    }
};
