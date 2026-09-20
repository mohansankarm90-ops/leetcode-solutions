// Problem: Increasing Triplet Subsequence (https://leetcode.com/submissions/detail/2147385817/)
// Runtime: 0 ms | Memory: 115.9 MB

class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first = INT_MAX;
        int second = INT_MAX;

        for (int num : nums) {
            if (num <= first) {
                first = num;
            } else if (num <= second) {
                second = num;\
            } else {
                return true; 
            }
        }

        return false;
    }
};