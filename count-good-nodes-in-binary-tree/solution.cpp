// Problem: Count Good Nodes in Binary Tree (https://leetcode.com/submissions/detail/2186888136/)
// Runtime: 107 ms | Memory: 88.3 MB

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
public:
    int dfs(TreeNode* root,int maxSoFar) 
    {
        if (root==NULL) return 0;
        
        int count = 0;
        if (root->val >= maxSoFar) 
        {
            count = 1;
            maxSoFar = root->val;
        }
        count += dfs(root->left, maxSoFar);
        count += dfs(root->right, maxSoFar);
        return count;
    }
public:
    int goodNodes(TreeNode* root) 
    {
        return dfs(root, root->val);
    }
};