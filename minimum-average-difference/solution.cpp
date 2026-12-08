// Problem: Minimum Average Difference (https://leetcode.com/submissions/detail/2212102842/)
// Runtime: 3 ms | Memory: 82.2 MB

class Solution 
{
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        int n = static_cast<int>(nums.size());
        long long totalSum = 0;
        for (int num : nums) 
        {
            totalSum += num;
        }

        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        int bestIdx = 0;

        for (int i = 0; i < n; ++i) 
        {
            leftSum += nums[i];
            long long leftAvg = leftSum / (i + 1);

            long long rightAvg = 0;
            int rightCount = n - i - 1;
            if (rightCount > 0) 
            {
                rightAvg = (totalSum - leftSum) / rightCount;
            }
            long long diff = llabs(leftAvg - rightAvg);
            if (diff < minDiff) 
            {
                minDiff = diff;
                bestIdx = i;
            }
        }
        return bestIdx;
    }
};