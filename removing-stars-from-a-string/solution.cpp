// Problem: Removing Stars From a String (https://leetcode.com/submissions/detail/2181483376/)
// Runtime: 9 ms | Memory: 26 MB

class Solution {
public:
    string removeStars(string s) {
        int j = 0; // Points to the next available write position
        for (int i = 0; i < s.length(); ++i) {
            if (s[i] == '*') {
                if (j > 0) {
                    j--; // "Pop" the last valid character by moving the write pointer back
                }
            } else {
                s[j++] = s[i]; // Write the character and advance
            }
        }
        s.resize(j); // Resize the string to the final valid length
        return s;
    }
};