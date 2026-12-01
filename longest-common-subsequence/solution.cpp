// Problem: Longest Common Subsequence (https://leetcode.com/submissions/detail/2207415126/)
// Runtime: 1 ms | Memory: 8.7 MB

class Solution 
{
public:
    int longestCommonSubsequence(string a, string b) 
    {
        int n = a.size(), W = (n + 63) / 64;
        vector<vector<uint64_t>> M(26, vector<uint64_t>(W, 0));  
        for (int i = 0; i < n; i++) M[a[i]-'a'][i >> 6] |= 1ULL << (i & 63);

        vector<uint64_t> V(W, ~0ULL);                             
        for (char c : b) 
        {
            const auto& m = M[c - 'a'];
            uint64_t carry = 0;
            for (int w = 0; w < W; w++) 
            {                         
                uint64_t u = V[w] & m[w];
                uint64_t s1 = V[w] + u;     uint64_t c1 = s1 < V[w];
                uint64_t s2 = s1 + carry;   uint64_t c2 = s2 < s1;
                carry = c1 | c2;
                V[w] = s2 | (V[w] & ~m[w]);
            }
        }
    int zeros = 0;                                             
    for (int i = 0; i < n; i++) if (!((V[i >> 6] >> (i & 63)) & 1)) zeros++;
    return zeros;
}
};