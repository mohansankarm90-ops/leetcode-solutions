// Problem: Removing Stars From a String (https://leetcode.com/submissions/detail/2181484302/)
// Runtime: 11 ms | Memory: 26 MB

class Solution {
public:
    string removeStars(string s) {
        int j = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '*') {
                j--;
            } else {
                s[j] = s[i];
                j++;
            }
        }
        s.resize(j);
        return s;
    }
};