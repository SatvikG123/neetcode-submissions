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
    vector <int> v;
    int kthSmallest(TreeNode* root, int k) {
        record(root);
        return v[k - 1];
        
    }
    void record(TreeNode *t){
        if (t == nullptr){
            return;
        }
        record(t->left);
        v.push_back(t->val);
        record(t->right);
    }
};
