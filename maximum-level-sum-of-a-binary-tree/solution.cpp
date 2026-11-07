// Problem: Maximum Level Sum of a Binary Tree (https://leetcode.com/submissions/detail/2191425338/)
// Runtime: 2 ms | Memory: 109.5 MB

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
class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        int level=0,ans=1;
        long long best=LLONG_MIN;

        while(!q.empty()){
            int sz=q.size();
            long long sum=0;
            level++;

            while(sz--){
                auto node=q.front();
                q.pop();

                sum+=node->val;

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }

            if(sum>best){
                best=sum;
                ans=level;
            }
        }
        return ans;
    }
};
