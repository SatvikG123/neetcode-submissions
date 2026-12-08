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
    bool isBalanced(TreeNode* root) {
        if (root == nullptr){
            return true;
        }
        bool res = balanced(root);
        return res;
        
    }
    bool balanced(TreeNode *t){
        if (t == nullptr){
            return true;
        }
        int l = height(t->left);
        int r = height(t->right);
        if (abs(l - r) > 1){
            return false;
        }
        return (balanced(t->left) && balanced(t->right));
    }
    int height(TreeNode *t){
        if (t == nullptr){
            return 0;
        }
        int l = height(t->left);
        int r = height(t->right);
        return (1 + max(l, r));
    }
};
