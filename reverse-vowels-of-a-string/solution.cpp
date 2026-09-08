// Problem: Reverse Vowels of a String (https://leetcode.com/submissions/detail/2134993403/)
// Runtime: 2 ms | Memory: 10.2 MB

class Solution {
private :
 bool isVowel(char c)
 {
    c= tolower(c);
    return c == 'a' || c== 'e' ||c == 'i' ||c== 'o' ||c==  'u';
 }
public:
    string reverseVowels(string s) {
        int i=0,j=s.length()-1;
       while(i<j)
       {
        while(i<j && !isVowel(s[i])){
        i++;
       }
        while(i<j && !isVowel(s[j])){
        j--;
        }
        if(i<j)
        {
        swap(s[i],s[j]);
        i++;
        j--;
        }
       }
       return s;
    }
};