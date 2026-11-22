// Problem: Total Cost to Hire K Workers (https://leetcode.com/submissions/detail/2201197986/)
// Runtime: 37 ms | Memory: 76.7 MB

class Solution {
public:
    long long totalCost(vector<int>& costs, int k, int candidates) {
        priority_queue<int, vector<int>, greater<int>> leftHeap, rightHeap;
        int n = static_cast<int>(costs.size());
        int left = 0;
        int right = n - 1;

        for (int i = 0; i < candidates && left <= right; ++i) {
            leftHeap.push(costs[left++]);
        }
        for (int i = 0; i < candidates && left <= right; ++i) {
            rightHeap.push(costs[right--]);
        }

        long long ans = 0;
        for (int session = 0; session < k; ++session) {
            if (rightHeap.empty() || (!leftHeap.empty() && leftHeap.top() <= rightHeap.top())) {
                ans += leftHeap.top();
                leftHeap.pop();
                if (left <= right) {
                    leftHeap.push(costs[left++]);
                }
            } else {
                ans += rightHeap.top();
                rightHeap.pop();
                if (left <= right) {
                    rightHeap.push(costs[right--]);
                }
            }
        }

        return ans;
    }
};