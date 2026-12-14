class Solution 
{
public:
    int countPyramids(vector<vector<int>>& grid) 
    {
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        int ans = 0;
        vector<vector<int>> dp(m, vector<int>(n, 0));
        for (int r = m - 1; r >= 0; --r) 
        {
            for (int c = 0; c < n; ++c) 
            {
                if (grid[r][c] == 0) continue;
                if (r == m - 1 || c == 0 || c == n - 1) 
                {
                    dp[r][c] = 1;
                } 
                else 
                {
                    int below = min({dp[r + 1][c - 1], dp[r + 1][c], dp[r + 1][c + 1]});
                    dp[r][c] = 1 + below;
                }
                if (dp[r][c] > 1) 
                {
                    ans += dp[r][c] - 1;
                }
            }
        }
        vector<vector<int>> inv(m, vector<int>(n, 0));
        for (int r = 0; r < m; ++r) 
        {
            for (int c = 0; c < n; ++c) 
            {
                if (grid[r][c] == 0) continue;
                if (r == 0 || c == 0 || c == n - 1) 
                {
                    inv[r][c] = 1;
                } 
                else 
                {
                    int above = min({inv[r - 1][c - 1], inv[r - 1][c], inv[r - 1][c + 1]});
                    inv[r][c] = 1 + above;
                }
                if (inv[r][c] > 1) 
                {
                    ans += inv[r][c] - 1;
                }
            }
        }
        return ans;
    }
};