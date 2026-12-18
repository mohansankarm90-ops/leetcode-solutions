class Solution 
{
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) 
    {
        int n = static_cast<int>(nums.size());

        vector<long long> P(n + 1, 0);
        for (int i = 0; i < n; ++i) 
        {
            P[i + 1] = P[i] + nums[i];
        }

        vector<long long> S(n + 1, 0);
        for (int i = n - 1; i >= 0; --i) 
        {
            S[i] = S[i + 1] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int j = 1; j <= n; ++j) 
        {
            for (int i = 0; i < j; ++i) 
            {
                long long cur = dp[i] + (P[j] - P[i] + k) * S[i];
                dp[j] = min(dp[j], cur);
            }
        }
        return dp[n];
    }
};