// Problem: Delete Node in a BST (https://leetcode.com/submissions/detail/2192028252/)
// Runtime: 0 ms | Memory: 34.2 MB

class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) return nullptr;

        // 1. Search for the node to delete
        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else {
            // Node found! Handle the 3 cases:

            // Case 1: Node has no left child (or is a leaf)
            if (!root->left) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }
            // Case 2: Node has no right child
            else if (!root->right) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            // Case 3: Node has both children
            // Find the in-order successor (minimum in the right subtree)
            TreeNode* curr = root->right;
            while (curr->left) {
                curr = curr->left;
            }

            // Copy the successor's value to the current node
            root->val = curr->val;

            // Delete the in-order successor from the right subtree
            root->right = deleteNode(root->right, curr->val);
        }
        return root;
    }
};