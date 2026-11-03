// Problem: Longest ZigZag Path in a Binary Tree (https://leetcode.com/submissions/detail/2188299991/)
// Runtime: 2 ms | Memory: 94.4 MB

class Solution {
public:
    int ans = 0;

    void solve(TreeNode* root, int left, int right) {
        if (root == NULL) return;

        ans = max(ans, max(left, right));

        solve(root->left, right + 1, 0);
        solve(root->right, 0, left + 1);
    }

    int longestZigZag(TreeNode* root) {
        solve(root, 0, 0);
        return ans;
    }
};