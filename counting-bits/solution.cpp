// Problem: Counting Bits (https://leetcode.com/submissions/detail/2142562268/)
// Runtime: 0 ms | Memory: 10.6 MB

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            ans[i] = ans[i >> 1] + (i & 1);
        }
        return ans;
    }
};