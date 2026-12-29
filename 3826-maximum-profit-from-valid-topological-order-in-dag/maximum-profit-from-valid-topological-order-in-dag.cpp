class Solution 
{
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) 
    {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) 
        {
            int u = e[0], v = e[1];
            prereq[v] |= (1 << u);
        }

        int full = 1 << n;
        const int NEG_INF = -1e9;
        vector<int> dp(full, NEG_INF);
        dp[0] = 0;

        for (int mask = 0; mask < full; ++mask) 
        {
            if (dp[mask] == NEG_INF) 
            {
                continue;
            }
            int pos = __builtin_popcount(static_cast<unsigned>(mask)) + 1;

            for (int u = 0; u < n; ++u) 
            {
                if ((mask & (1 << u)) == 0 && (prereq[u] & mask) == prereq[u]) 
                {
                    int next_mask = mask | (1 << u);
                    dp[next_mask] = max(dp[next_mask], dp[mask] + score[u] * pos);
                }
            }
        }

        return dp[full - 1];
    }
};