// Problem: Greatest Common Divisor of Strings (https://leetcode.com/submissions/detail/2134971719/)
// Runtime: 3 ms | Memory: 9.8 MB

#include<string>
#include<numeric>
class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        int n1= str1.length(),n2=str2.length();
        if(str1+str2 != str2+str1)
        {
            return "";
        }
        int l = gcd(n1,n2);
        return str1.substr(0,l);
    }
};