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
    vector<int> pre;
    vector<int> in;
    int x = 0;
    TreeNode *ans = nullptr;
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        pre = preorder;
        in = inorder;
        return (build(0, pre.size()));
    }
    TreeNode* build(int start, int end){
        if (start == end){
            return nullptr;
        }
        int y = 0;
        for (int i = start; i < end; i++){
            if (in[i] == pre[x]){
                y = i;
                break;
            }
        }
        TreeNode *t = new TreeNode(pre[x]);
        x++;
        t->left = build(start, y);
        t->right = build(y + 1, end);
        return t;
    }
};
