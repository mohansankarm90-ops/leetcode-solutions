// Problem: Count Commas in Range (https://leetcode.com/submissions/detail/2136319887/)
// Runtime: 0 ms | Memory: 8.4 MB

class Solution {
public:
    int countCommas(int n) {
         if(n<1000)
        {
          return 0;
        }
        return n - 999;
    }
};