// Problem: Longest Subarray of 1's After Deleting One Element (https://leetcode.com/submissions/detail/2178565908/)
// Runtime: 0 ms | Memory: 69.6 MB

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0;int zeroCount = 0;int maxLength = 0;
        int n=nums.size();
        
        for (int right = 0; right < n; ++right) 
        {
            if (nums[right] == 0) 
            {
                zeroCount++;
            }
            while (zeroCount > 1)
            {
                if (nums[left] == 0)  
                {
                    zeroCount--;
                }
                left++;
            }
            maxLength = max(maxLength, right - left);
        }
        return maxLength;
    }
};