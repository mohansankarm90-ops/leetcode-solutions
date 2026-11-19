// Problem: Kth Largest Element in an Array (https://leetcode.com/submissions/detail/2199175706/)
// Runtime: 37 ms | Memory: 72.4 MB

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (int num : nums) {
            minHeap.push(num);
            if (minHeap.size() > k) {
                minHeap.pop();
            }
        }

        return minHeap.top();
    }
};