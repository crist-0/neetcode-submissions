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

    void rec(TreeNode* node) {
        if(node == nullptr) {
            return;
        }

        TreeNode* tmp = node->left;
        node->left = node->right;
        node->right = tmp;
        rec(node->left);
        rec(node->right);

    }

    TreeNode* invertTree(TreeNode* root) {
        rec(root);
        return root;
    }
};
