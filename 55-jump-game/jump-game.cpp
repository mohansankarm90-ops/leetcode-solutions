class Solution 
{
public:
    bool canJump(vector<int>& nums) 
    {
        int maxReach = 0;
        int lastIndex = static_cast<int>(nums.size()) - 1;

        for (int i = 0; i <= lastIndex; ++i) 
        {
            if (i > maxReach) 
            {
                return false;
            }
            maxReach = max(maxReach, i + nums[i]);
            if (maxReach >= lastIndex) 
            {
                return true;
            }
        }

        return true;
    }
};