// Problem: Maximum Level Sum of a Binary Tree (https://leetcode.com/submissions/detail/2191425039/)
// Runtime: 6 ms | Memory: 109.1 MB

class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        if (!root) return 0;

        queue<TreeNode*> q;
        q.push(root);

        int max_sum = INT_MIN;
        int ans_level = 0;
        int current_level = 1;

        while (!q.empty()) {
            int level_size = q.size();
            int current_level_sum = 0;

            for (int i = 0; i < level_size; ++i) {
                TreeNode* node = q.front();
                q.pop();
                current_level_sum += node->val;

                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }

            if (current_level_sum > max_sum) {
                max_sum = current_level_sum;
                ans_level = current_level;
            }

            current_level++;
        }

        return ans_level;
    }
};