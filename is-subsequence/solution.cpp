// Problem: Is Subsequence (https://leetcode.com/submissions/detail/2135007339/)
// Runtime: 0 ms | Memory: 8.4 MB

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0,j=0;
        while(i<s.length() && j<t.length())
        {
            if(s[i]==t[j])
            {
                i++;
            }
            j++;
        }
        return i==s.length();
    }
};