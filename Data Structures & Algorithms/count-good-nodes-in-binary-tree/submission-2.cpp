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
    map<TreeNode*, int> m;
    int gn = 0;
    bool flag = true;
    int max_val = -1000;
    int goodNodes(TreeNode* root) {
        find_good_node(root);
        return gn;
    }
    void find_good_node(TreeNode *t){
        if (t == nullptr){
            return;
        }
        if (t->val >= max_val){
            gn += 1;
            max_val = t->val;
        }
        int m = max_val;
        find_good_node(t->left);
        if (max_val > m){
            max_val = m;
        }
        find_good_node(t->right);
        if (max_val > m){
            max_val = m;
        }

    }
};
