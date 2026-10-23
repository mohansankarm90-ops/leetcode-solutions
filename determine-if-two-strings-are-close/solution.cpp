// Problem: Determine if Two Strings Are Close (https://leetcode.com/submissions/detail/2179721653/)
// Runtime: 13 ms | Memory: 23.3 MB

class Solution {
public:
    bool closeStrings(string word1, string word2) {
       if (word1.length() != word2.length()) return false;

        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);
        int mask1 = 0, mask2 = 0;

        for (int i = 0; i < word1.length(); ++i) {
            freq1[word1[i] - 'a']++;
            mask1 |= (1 << (word1[i] - 'a'));

            freq2[word2[i] - 'a']++;
            mask2 |= (1 << (word2[i] - 'a'));
        }
        if (mask1 != mask2) return false;

        sort(freq1.begin(), freq1.end());
        sort(freq2.begin(), freq2.end());

        return freq1 == freq2;
    }
};