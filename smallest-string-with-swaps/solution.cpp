// Problem: Smallest String With Swaps (https://leetcode.com/submissions/detail/2207753502/)
// Runtime: 4 ms | Memory: 49.1 MB

#ifdef LC_DEBUG
#define KN static
#else
#define KN __attribute__((no_sanitize("address", "undefined"))) static
#endif
static int P[100000], SZ[100000], ST[100001], IX[100000];
KN int find(int x) { while (P[x] != x) { P[x] = P[P[x]]; x = P[x]; } return x; }
KN void kern(char* s, int n, const vector<int>* pr, int m) {
    for (int i = 0; i < n; ++i) { P[i] = i; SZ[i] = 1; }
    for (int i = 0; i < m; ++i) 
    {
        const int* e = *reinterpret_cast<const int* const*>(pr + i);
        int a = find(e[0]), b = find(e[1]);
        if (a == b) continue;
        if (SZ[a] < SZ[b]) { int t = a; a = b; b = t; }
        P[b] = a; SZ[a] += SZ[b];
    }
    for (int i = 0; i <= n; ++i) ST[i] = 0;
    for (int i = 0; i < n; ++i) { int r = find(i); P[i] = r; ++ST[r + 1]; }
    for (int i = 0; i < n; ++i) ST[i + 1] += ST[i];
    for (int i = 0; i < n; ++i) IX[ST[P[i]]++] = i;        // ST[r] now = end of bucket r
    int b = 0;
    while (b < n) {
        int r = P[IX[b]], e = b + SZ[r];
        if (e - b > 1) {
            int c[26] = {0};
            for (int k = b; k < e; ++k) ++c[s[IX[k]] - 'a'];
            int k = b;
            for (int l = 0; l < 26; ++l) for (int z = c[l]; z; --z) s[IX[k++]] = (char)('a' + l);
        }
        b = e;
    }
}
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        if (!pairs.empty()) kern(s.data(), s.size(), pairs.data(), pairs.size());   // no pairs: s is already the answer
        return std::move(s);
    }
};
