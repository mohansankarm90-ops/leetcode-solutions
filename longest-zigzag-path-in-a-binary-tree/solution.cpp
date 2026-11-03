// Problem: Longest ZigZag Path in a Binary Tree (https://leetcode.com/submissions/detail/2188299709/)
// Runtime: 243 ms | Memory: 101 MB

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution 
{
private:
    int maxLen = 0;

    void dfs(TreeNode* node, int leftLen, int rightLen)
     {
        if (!node) return;

        maxLen = max({maxLen, leftLen, rightLen});

        // If we go to the left child, the next step must go right.
        if (node->left) 
        {
            dfs(node->left, rightLen + 1, 0);
        }

        // If we go to the right child, the next step must go left.
        if (node->right)
        {
            dfs(node->right, 0, leftLen + 1);
        }
    }

public:
    int longestZigZag(TreeNode* root) 
    {
        if (!root) return 0;
        dfs(root, 0, 0);
        return maxLen;
    }
};