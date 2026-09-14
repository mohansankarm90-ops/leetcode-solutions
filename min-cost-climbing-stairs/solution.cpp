// Problem: Min Cost Climbing Stairs (https://leetcode.com/submissions/detail/2141549567/)
// Runtime: 0 ms | Memory: 17.6 MB

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int first = cost[0];
        int second = cost[1];
        
        for (int i = 2; i < cost.size(); ++i) {
            int current = cost[i] + min(first, second);
            first = second;
            second = current;
        }
        
        return min(first, second);
    }
};