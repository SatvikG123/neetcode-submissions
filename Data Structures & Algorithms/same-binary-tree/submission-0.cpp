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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        bool res = same(p, q);
        return res;
    }
    bool same(TreeNode *t1, TreeNode *t2){
        if (t1 == nullptr or t2 == nullptr){
            if (t1 == nullptr and t2 == nullptr){
                return true;
            }    
            else{
                return false;
            }
        }
        if (t1->val != t2->val){
            return false;
        }
        return (same(t1->left, t2->left) and same(t1->right, t2->right));
        
    }
};
