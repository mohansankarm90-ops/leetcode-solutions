// Problem: Domino and Tromino Tiling (https://leetcode.com/submissions/detail/2205914143/)
// Runtime: 0 ms | Memory: 7.7 MB

class Solution 
{
public:
    int numTilings(int n) 
    {
        const int MOD = 1e9 + 7;
        if (n <= 1) return 1;
        if (n == 2) return 2;
        if (n == 3) return 5;

        long long prev3 = 1; 
        long long prev2 = 2; 
        long long prev1 = 5; 

        for (int i = 4; i <= n; ++i) 
        {
            long long curr = (2 * prev1 + prev3) % MOD;
            prev3 = prev2;
            prev2 = prev1;
            prev1 = curr;
        }

        return static_cast<int>(prev1);
    }
};