// Problem: Max Consecutive Ones III (https://leetcode.com/submissions/detail/2177768651/)
// Runtime: 0 ms | Memory: 79.6 MB

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;int zerosCount = 0;int maxLength = 0;
        int n= nums.size();
        for (int right = 0; right < n; ++right) 
        {
            if (nums[right] == 0) 
            {
                zerosCount++;
            }
            if(zerosCount>k)
            {
                if (nums[left] == 0) 
                {
                    zerosCount--;
                }
                left++;
            }
        }
        return n-left;
    }
};