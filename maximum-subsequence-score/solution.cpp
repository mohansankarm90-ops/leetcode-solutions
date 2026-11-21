// Problem: Maximum Subsequence Score (https://leetcode.com/submissions/detail/2200362005/)
// Runtime: 44 ms | Memory: 91.4 MB

class Solution 
{
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) 
    {
        int n = nums1.size();
        vector<pair<int, int>> pairs;
        pairs.reserve(n);

        for (int i = 0; i < n; ++i) 
        {
            pairs.emplace_back(nums2[i], nums1[i]);
        }

        // Sort descending by nums2 so current element is the minimum of nums2 so far
        sort(pairs.begin(), pairs.end(), [](const auto& a, const auto& b) {return a.first > b.first;});

        // Min-heap to keep the k largest nums1 values
        priority_queue<int, vector<int>, greater<int>> minHeap;
        long long currentSum = 0;
        long long maxScore = 0;

        for (const auto& [val2, val1] : pairs) 
        {
            minHeap.push(val1);
            currentSum += val1;

            if (static_cast<int>(minHeap.size()) > k) 
            {
                currentSum -= minHeap.top();
                minHeap.pop();
            }
            if (static_cast<int>(minHeap.size()) == k)
            {
                maxScore = max(maxScore, currentSum * static_cast<long long>(val2));
            }
        }
        return maxScore;
    }
};