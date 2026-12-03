// Problem: Edit Distance (https://leetcode.com/submissions/detail/2208616628/)
// Runtime: 5 ms | Memory: 10.4 MB

class Solution 
{
public:
    int minDistance(string word1, string word2) 
    {
        int m = static_cast<int>(word1.size());
        int n = static_cast<int>(word2.size());

        if (m == 0) return n;
        if (n == 0) return m;

        vector<int> prev(n + 1);
        for (int j = 0; j <= n; ++j) 
        {
            prev[j] = j;
        }

        for (int i = 1; i <= m; ++i) 
        {
            int diag = prev[0];
            prev[0] = i;       

            for (int j = 1; j <= n; ++j) {
                int temp = prev[j]; 
                if (word1[i - 1] == word2[j - 1]) 
                {
                    prev[j] = diag;
                } 
                else 
                {
                    prev[j] = 1 + min({diag, prev[j], prev[j - 1]});
                }
                diag = temp;
            }
        }
        return prev[n];
    }
};