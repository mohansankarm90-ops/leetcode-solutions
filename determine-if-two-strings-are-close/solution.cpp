// Problem: Determine if Two Strings Are Close (https://leetcode.com/submissions/detail/2179720866/)
// Runtime: 37 ms | Memory: 23.6 MB

class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if (word1.length() != word2.length()) {
            return false;
    }
    vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);
        unordered_set<char> set1;
        unordered_set<char> set2;

        for (char c : word1) {
            freq1[c - 'a']++;
            set1.insert(c);
        }

        for (char c : word2) {
            freq2[c - 'a']++;
            set2.insert(c);
        }

        if (set1 != set2) {
            return false;
        }

        sort(freq1.begin(), freq1.end());
        sort(freq2.begin(), freq2.end());

        return freq1 == freq2;
    }
};