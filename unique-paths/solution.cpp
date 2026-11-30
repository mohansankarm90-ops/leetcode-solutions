// Problem: Unique Paths (https://leetcode.com/submissions/detail/2206448373/)
// Runtime: 0 ms | Memory: 7.9 MB

class Solution 
{
public:
    int uniquePaths(int m, int n) 
    {
        int totalMoves = m + n - 2;
        int k = min(m - 1, n - 1);
        long long result = 1;

        for (int i = 1; i <= k; ++i) 
        {
            result = result * (totalMoves - k + i) / i;
        }
        return static_cast<int>(result);
    }
};