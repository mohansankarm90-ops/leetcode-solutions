// Problem: Longest Common Subsequence (https://leetcode.com/submissions/detail/2207413991/)
// Runtime: 20 ms | Memory: 9.1 MB

class Solution 
{
public:
    int longestCommonSubsequence(string text1, string text2) 
    {
        int m = text1.size();
        int n = text2.size();
        if (m < n) 
        {
            swap(text1, text2);
            swap(m, n);
        }

        vector<int> dp(n + 1, 0);

        for (int i = 1; i <= m; ++i) 
        {
            int prevDiag = 0; 
            for (int j = 1; j <= n; ++j) 
            {
                int temp = dp[j]; 
                if (text1[i - 1] == text2[j - 1]) 
                {
                    dp[j] = prevDiag + 1;
                } 
                else 
                {
                    dp[j] = max(dp[j], dp[j - 1]);
                }
                prevDiag = temp;
            }
        }
        return dp[n];
    }
};