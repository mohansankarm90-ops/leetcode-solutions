// Problem: Leaf-Similar Trees (https://leetcode.com/submissions/detail/2140698382/)
// Runtime: 0 ms | Memory: 15.3 MB

class Solution {
private:
    void collectLeaves(TreeNode* node, vector<int>& leaves) {
        if (!node) return;
        
       if (!node->left && !node->right) {
            leaves.push_back(node->val);
            return;
        }
        
        collectLeaves(node->left, leaves);
        collectLeaves(node->right, leaves);
    }

public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leaves1, leaves2;
        
        collectLeaves(root1, leaves1);
        collectLeaves(root2, leaves2);
        
        return leaves1 == leaves2;
    }
};