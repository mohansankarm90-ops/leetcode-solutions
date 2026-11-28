// Problem: House Robber (https://leetcode.com/submissions/detail/2205029273/)
// Runtime: 0 ms | Memory: 10 MB

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0; // Max robbed up to i - 2
        int prev1 = 0; // Max robbed up to i - 1

        for (int money : nums) {
            int current = max(prev1, prev2 + money);
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};
