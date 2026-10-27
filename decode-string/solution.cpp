// Problem: Decode String (https://leetcode.com/submissions/detail/2183161852/)
// Runtime: 0 ms | Memory: 9.3 MB

class Solution {
public:
    string solve(string& s, int& i) {
        string curr = "";

        while (i < s.size() && s[i] != ']') {
            if (isdigit(s[i])) {
                int k = 0;

                while (i < s.size() && isdigit(s[i])) {
                    k = k * 10 + (s[i] - '0');
                    i++;
                }

                i++;

                string decoded = solve(s, i);
                i++;
                while (k--) {
                    curr += decoded;
                }
            }
            else {
                curr += s[i];
                i++;
            }
        }

        return curr;
    }

    string decodeString(string s) {
        int i = 0;
        return solve(s, i);
    }
};