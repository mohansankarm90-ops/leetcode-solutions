// Problem: Removing Stars From a String (https://leetcode.com/submissions/detail/2181482768/)
// Runtime: 23 ms | Memory: 28 MB

class Solution {
public:
    string removeStars(string s) {
        string res = "";
        for (char c : s) {
            if (c == '*') {
                if (!res.empty()) {
                    res.pop_back();
                }
            } else {
                res.push_back(c);
            }
        }
        return res;
    }
};