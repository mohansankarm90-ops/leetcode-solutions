// Problem: Count Commas in Range II (https://leetcode.com/submissions/detail/2136330738/)
// Runtime: 0 ms | Memory: 8.9 MB

class Solution {
public:
    long long countCommas(long long n) {
       long long ans =0;
       long long g=1000;
       while(n>= 1000)
       {
        ans += (n-g+1);
        if(g > n/1000) break;
        g *= 1000;
       }
       return ans;
    }
};