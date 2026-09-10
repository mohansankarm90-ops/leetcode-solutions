// Problem: Unique Number of Occurrences (https://leetcode.com/submissions/detail/2137668904/)
// Runtime: 1 ms | Memory: 12.1 MB

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        std::unordered_map<int, int> counts;
        for (int num : arr) {
            counts[num]++;
        }
        
        std::unordered_set<int> unique_counts;
        for (const auto& pair : counts) {
            if (!unique_counts.insert(pair.second).second) {
                return false; // Duplicate frequency found
            }
        }
        
        return true;
    }
};