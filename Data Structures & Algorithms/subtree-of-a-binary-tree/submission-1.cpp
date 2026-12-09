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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        bool res = sub(root, subRoot);
        return res;
    }
    bool sub(TreeNode *r, TreeNode *t){
        if (r == nullptr or t == nullptr){
            return false;
        }
        
        if (issame(r, t) == true){
            return true;
        }
        return (sub(r->left, t) || sub(r->right, t));
    }
    bool issame(TreeNode *r, TreeNode *t){
        if (r == nullptr or t == nullptr){
            if (r == t){
                return true;
            }
            else{
                return false;
            }
        }
        if (r->val != t->val){
            return false;
        }
        return(issame(r->left, t->left) && issame(r->right, t->right));
    }
};
