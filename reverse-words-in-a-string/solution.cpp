// Problem: Reverse Words in a String (https://leetcode.com/submissions/detail/2144824005/)
// Runtime: 3 ms | Memory: 11.1 MB

class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        vector<string> words;
        
        while (ss >> word) {
            words.push_back(word);
        }
        
        string result = "";
        for (int i = words.size() - 1; i >= 0; --i) {
            result += words[i];
            if (i > 0) result += " ";
        }
        
        return result;
    }
};