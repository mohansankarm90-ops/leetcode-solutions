// Problem: Successful Pairs of Spells and Potions (https://leetcode.com/submissions/detail/2201921738/)
// Runtime: 13 ms | Memory: 132.1 MB

class Solution 
{
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) 
    {
        auto maxPotionIt = std::ranges::max_element(potions);
        int maxPotionVal = *maxPotionIt;

        std::vector<int> potionsCount;
        potionsCount.resize(maxPotionVal + 1, 0);

        std::vector<int> result;
        for (int potion : potions) 
        {
            potionsCount[potion]++;
        }
        for (int i = maxPotionVal - 1; i >= 0; --i) 
        {
            potionsCount[i] += potionsCount[i+1];
        }
        for (int spell : spells) 
        {
            long long minPotionVal = (success + spell - 1) / spell;
            if (minPotionVal > maxPotionVal) 
            {
                result.push_back(0);
            } else 
            {
                result.push_back(potionsCount[minPotionVal]);
            }
        }
        return result;
    }
};