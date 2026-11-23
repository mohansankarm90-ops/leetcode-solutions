// Problem: Successful Pairs of Spells and Potions (https://leetcode.com/submissions/detail/2201921287/)
// Runtime: 42 ms | Memory: 124.8 MB

class Solution 
{
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) 
    {
        sort(potions.begin(), potions.end());
        int m = static_cast<int>(potions.size());
        vector<int> ans;
        ans.reserve(spells.size());

        for (long long spell : spells) 
        {
            // Minimum potion strength needed: ceil(success / spell)
            long long minPotion = (success + spell - 1) / spell;
            auto it = lower_bound(potions.begin(), potions.end(), minPotion);
            int count = static_cast<int>(potions.end() - it);
            ans.push_back(count);
        }
        return ans;
    }
};