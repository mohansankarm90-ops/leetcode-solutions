// Problem: Find Peak Element (https://leetcode.com/submissions/detail/2202309687/)
// Runtime: 0 ms | Memory: 12.6 MB

class Solution 
{
public:
    int findPeakElement(vector<int>& nums) 
    {
        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;

        while (left < right) 
        {
            int mid = left + (right - left) / 2;
            if (nums[mid] < nums[mid + 1]) 
            {
                left = mid + 1;
            } 
            else 
            {
                right = mid;
            }
        }
        return left;
    }
};