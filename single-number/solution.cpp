// Problem: Single Number (https://leetcode.com/submissions/detail/2142563002/)
// Runtime: 0 ms | Memory: 20.6 MB

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for (int num : nums) {
            result ^= num;
        }
        return result;
    }
};