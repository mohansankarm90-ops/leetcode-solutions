// Problem: Maximum Average Subarray I (https://leetcode.com/submissions/detail/2136342798/)
// Runtime: 3 ms | Memory: 113.8 MB

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double s=0;
        for(int i=0;i< k;i++)
        {
            s += nums[i];
        }
        double max_sum = s;

        for(int i=k;i<nums.size();i++)
        {
            s += nums[i]-nums[i - k];
            max_sum = max(max_sum,s);
        }
        return max_sum / k;
    }
};