// Problem: Find the Highest Altitude (https://leetcode.com/submissions/detail/2136355525/)
// Runtime: 0 ms | Memory: 10.9 MB

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int max_alt=0;
        int x=0;
        for(int g : gain)
       {
         x += g;
         max_alt = max(max_alt,x);
       }
        return max_alt;
    }
};