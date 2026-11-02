// Problem: Path Sum III (https://leetcode.com/submissions/detail/2187578871/)
// Runtime: 5 ms | Memory: 20.6 MB

#include <unordered_map>

class Solution {
private:
    int dfs(TreeNode* node, long long currSum, int targetSum, std::unordered_map<long long, int>& prefixCount) 
    {
        if (!node) return 0;

        // Add current node's value to the running path sum
        currSum += node->val;

        // Find if there is a prefix sum such that (currSum - targetSum) exists
        int numPaths = 0;
        long long target = currSum - targetSum;
        if (prefixCount.find(target) != prefixCount.end()) 
        {
            numPaths = prefixCount[target];
        }

        // Include current prefix sum into the map for child nodes
        prefixCount[currSum]++;

        // Recurse into left and right subtrees
        numPaths += dfs(node->left, currSum, targetSum, prefixCount);
        numPaths += dfs(node->right, currSum, targetSum, prefixCount);

        // Backtrack: remove current sum from the map as we exit the branch
        prefixCount[currSum]--;

        return numPaths;
    }

public:
    int pathSum(TreeNode* root, int targetSum) 
    {
        std::unordered_map<long long, int> prefixCount;
        // Base case: A prefix sum of 0 has occurred once (for paths starting from the root)
        prefixCount[0] = 1;
        return dfs(root, 0, targetSum, prefixCount);
    }
};