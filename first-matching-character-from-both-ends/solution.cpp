// Problem: First Matching Character From Both Ends (https://leetcode.com/submissions/detail/2208994743/)
// Runtime: 0 ms | Memory: 9.1 MB

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for (int i = 0; i < n; ++i) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        return -1;
    }
};