// Problem: Difference Between Element Sum and Digit Sum of an Array (https://leetcode.com/submissions/detail/2135112230/)
// Runtime: 0 ms | Memory: 19.2 MB

#include<cmath>
class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int e_sum=0,s=0;
        for(int& num :nums)
        {
            e_sum += num;
            while(num >0)
            {
                s+= num%10;
                num /= 10;
            }
        }
        return abs(e_sum - s);
    }
};