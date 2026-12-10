class Solution 
{
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        unordered_map<int, int> valToIndex;
        valToIndex.reserve(nums.size());

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) 
        {
            valToIndex[nums[i]] = i;
        }

        for (const auto& op : operations) 
        {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = valToIndex[oldVal];
            nums[idx] = newVal;

            valToIndex.erase(oldVal);
            valToIndex[newVal] = idx;
        }
        return nums;
    }
};