#include <cstring>
#include <iostream>
#include <vector>

using namespace std;

#ifndef LC_DEBUG
#define KN static __attribute__((noinline, no_sanitize("address", "undefined")))
static const int lc_io_ = [] 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();
#else
#define KN static
#endif

static short R0[100008], R1[100008];
KN int pass(const vector<int>* rows, int m, int n, int start, int step) {
    short* prv = R0;
    short* cur = R1;
    memset(R0, 0, sizeof(short) * (n + 2));
    memset(R1, 0, sizeof(short) * (n + 2));
    int total = 0;

    for (int t = 0, i = start; t < m; ++t, i += step) 
    {
        const int* __restrict g = rows[i].data();
        const short* __restrict p = prv;
        short* __restrict c = cur + 1;
        int row_sum = 0;

        for (int j = 0; j < n; ++j) 
        {
            int mn = p[j] < p[j + 1] ? p[j] : p[j + 1];
            if (p[j + 2] < mn) mn = p[j + 2];
            const int gg = g[j];
            const int f = (mn + 1) & -gg;
            c[j] = (short)f;
            row_sum += f - gg;
        }

        total += row_sum;
        short* tmp = prv;
        prv = cur;
        cur = tmp;
    }
    return total;
}
class Solution 
{
public:
    int countPyramids(vector<vector<int>>& grid) 
    {
        const int m = (int)grid.size(), n = (int)grid[0].size();
        if (m < 2 || n < 3) return 0;
        return pass(grid.data(), m, n, m - 1, -1) + pass(grid.data(), m, n, 0, 1);
    }
};