// Problem: Reverse Words in a String (https://leetcode.com/submissions/detail/2144824717/)
// Runtime: 0 ms | Memory: 9.8 MB

class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        
        int n = s.length();
        int idx = 0; // Pointer for placement
        
        for (int start = 0; start < n; ++start) {
            if (s[start] != ' ') {
                // Add a space before word (except for the first word)
                if (idx != 0) s[idx++] = ' ';
                
                int end = start;
                while (end < n && s[end] != ' ') {
                    s[idx++] = s[end++];
                }
                
                // Reverse the current word in its new position
                reverse(s.begin() + idx - (end - start), s.begin() + idx);
                
                start = end;
            }
        }
        
        s.resize(idx);
        return s;
    }
};