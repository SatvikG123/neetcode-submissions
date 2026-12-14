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
    bool isValidBST(TreeNode* root) {
        bool res = validBST(root, -1000000, 1000000);
        return res;
    }
    bool validBST(TreeNode *t, int min, int max){
        if (t == nullptr){
            return true;
        }
        if (t->val <= min or t->val >= max){
            return false;
        }

        return (validBST(t->left, min, t->val) and validBST(t->right, t->val, max));
    }
};