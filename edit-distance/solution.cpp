// Problem: Edit Distance (https://leetcode.com/submissions/detail/2208616970/)
// Runtime: 0 ms | Memory: 10.5 MB

int dp[501][501];
class Solution 
{
public:
    int minDistance(string word1, string word2) 
    {
        const int n = word1.length(), m = word2.length();
        for(int i = 0; i <= n; ++i) dp[i][0] = i;
        for(int j = 1; j <= m; ++j) dp[0][j] = j;
        for(int i = 1; i <= n; ++i)
        {
            char ch1 = word1[i - 1];
            for(int j = 1; j <= m; ++j)
            {
                if(ch1 == word2[j - 1]) dp[i][j] = dp[i - 1][j - 1];
                else dp[i][j] = min(dp[i - 1][j - 1], min(dp[i - 1][j], dp[i][j - 1])) + 1;
            }
        }
        return dp[n][m];
    }
};
