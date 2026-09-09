// Problem: Find Pivot Index (https://leetcode.com/submissions/detail/2136377033/)
// Runtime: 0 ms | Memory: 35.7 MB

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
      int l_sum=0,tot_sum=0;
      for(int i : nums)  
      {
         tot_sum +=  i;
      }
      for(int i=0;i<nums.size();i++)
      {
        if(l_sum == tot_sum - l_sum -nums[i])
        return i;

        l_sum += nums[i];
      }
      return -1;
    }
};