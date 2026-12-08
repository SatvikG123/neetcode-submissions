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
    int x = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        length(root);
        return x;
    }
    int length(TreeNode *t){
        if (t == nullptr){
            return 0;
        }
        int l = length(t->left);
        int r = length(t->right);
        x = max(x, l + r);
        return (1 + max(l, r));
    }
};
