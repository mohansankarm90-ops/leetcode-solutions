// Problem: Max Consecutive Ones III (https://leetcode.com/submissions/detail/2177766207/)
// Runtime: 1 ms | Memory: 79.3 MB

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zerosCount = 0;
        int maxLength = 0;

        for (int right = 0; right < nums.size(); ++right) {
            if (nums[right] == 0) {
                zerosCount++;
            }

            while (zerosCount > k) {
                if (nums[left] == 0) {
                    zerosCount--;
                }
                left++;
            }
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};