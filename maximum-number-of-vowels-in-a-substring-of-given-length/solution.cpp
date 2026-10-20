// Problem: Maximum Number of Vowels in a Substring of Given Length (https://leetcode.com/submissions/detail/2177138288/)
// Runtime: 5 ms | Memory: 13.1 MB

class Solution {
public:
   int maxVowels(string s, int k) {
        auto isVowel = [](char c) {
            return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
        };

        int current_vowels = 0;
        
        for (int i = 0; i < k; ++i) {
            if (isVowel(s[i])) {
                current_vowels++;
            }
        }
        
        int max_vowels = current_vowels;
        for (int i = k; i < s.length(); ++i) {
            if (isVowel(s[i])) {
                current_vowels++;
            }
            if (isVowel(s[i - k])) {
                current_vowels--;
            }
            max_vowels = max(max_vowels, current_vowels);
        }
        return max_vowels;
   }
};