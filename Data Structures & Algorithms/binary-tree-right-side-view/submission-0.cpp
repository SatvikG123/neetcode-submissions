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
    vector<int> v;
    int d = 0;
    int maxd = 0;
    vector<int> rightSideView(TreeNode* root) {
        find_right(root);
        return v;
        
    }
    void find_right(TreeNode *t){
        if (t == nullptr){
            return;
        }
        d += 1;
        if (d > maxd){
            v.push_back(t->val);
            maxd = d;
        }
        find_right(t->right);
        find_right(t->left);
        d -= 1;
    }
};
