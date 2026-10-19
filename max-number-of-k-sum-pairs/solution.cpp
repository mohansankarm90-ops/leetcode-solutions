// Problem: Max Number of K-Sum Pairs (https://leetcode.com/submissions/detail/2176214994/)
// Runtime: 81 ms | Memory: 61.9 MB

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int left=0, right=nums.size()-1;
        int operation=0;
        sort(nums.begin(),nums.end());
        while(left<right)
        {
            if(nums[left]+nums[right]==k)
            {
                operation++;
                left++;
                right--;
            }
            else if(nums[left]+nums[right]<k)
            {
                left++;
            }
            else
            {
                right--;
            }
        }
        return operation;
    }
};