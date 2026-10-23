// Problem: Determine if Two Strings Are Close (https://leetcode.com/submissions/detail/2179722922/)
// Runtime: 8 ms | Memory: 23.4 MB

class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int len1 = word1.length(), len2 = word2.length();
        if(len1 != len2)
            return false;
        
        vector<int> freq1(26, 0), freq2(26, 0);

        for(const char &ch: word1)
            freq1[ch - 'a']++;
        
        for(const char &ch: word2)
            freq2[ch - 'a']++;
        
        for(int i=0; i<26; i++){
            if((freq1[i] == 0 && freq2[i] > 0) || (freq1[i] > 0 && freq2[i] == 0))
                return false;
        }

        sort(freq1.begin(), freq1.end());
        sort(freq2.begin(), freq2.end());

        return freq1 == freq2;
    }
};