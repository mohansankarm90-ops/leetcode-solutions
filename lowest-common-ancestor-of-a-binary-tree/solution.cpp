// Problem: Lowest Common Ancestor of a Binary Tree (https://leetcode.com/submissions/detail/2189450585/)
// Runtime: 68 ms | Memory: 43.7 MB

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base case: if root is null, or we found either p or q
        if (root == nullptr || root == p || root == q) {
            return root;
        }

        // Recursively search in the left and right subtrees
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // If both left and right return non-null, it means p and q are found
        // in different subtrees, so the current root is the LCA.
        if (left != nullptr && right != nullptr) {
            return root;
        }

        // Otherwise, return the non-null child (or nullptr if neither was found)
        return left != nullptr ? left : right;
    }
};