// Problem: Merge Strings Alternately (https://leetcode.com/submissions/detail/2134955484/)
// Runtime: 4 ms | Memory: 8.3 MB

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string result = "";
        int i=0,j=0;
        int  n1=word1.length(), n2=word2.length();
        while(i<n1 || j<n2)
        {
         if(i<n1)   result += word1[i++];
         if(j<n2)   result += word2[j++];
        }
      return result;
    }
};