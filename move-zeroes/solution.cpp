// Problem: Move Zeroes (https://leetcode.com/submissions/detail/2135027817/)
// Runtime: 0 ms | Memory: 23.9 MB

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int z=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                swap(nums[z++],nums[i]);
            }
        }
    }
};