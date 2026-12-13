class Solution 
{
public:
    int removeDuplicates(vector<int>& nums) 
    {
        int index = 0, len = nums.size(), i = 0;
        while (i < len)
        {
            nums[index++] = nums[i++];
            if(i < len && nums[i] == nums[i-1])
            {
                nums[index] = nums[i++];
                while(i < len && nums[i] == nums[index])
                {
                    i++;
                }
                index++;
            }
        }
        return index;
    }
};