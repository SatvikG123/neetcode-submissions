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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (root == nullptr){
            return {};
        }
        vector <TreeNode*> v;
        v.push_back(root);
        vector <vector<int>> ans;
        int l = 0;
        vector <int> a;
        while (v.size() != 0){
            l = v.size();
            for (int i = 0; i < v.size(); i++){
                if (v[i] != nullptr){
                    a.push_back(v[i]->val);
                }
            }
            ans.push_back(a);
            for (int i = 0; i < l; i++){
                if (v[0]->left != nullptr){
                    v.push_back(v[0]->left);
                }
                if (v[0]->right != nullptr){
                    v.push_back(v[0]->right);
                }
                v.erase(v.begin());
            }
            a.clear();
        }
        return ans;
    }
};
