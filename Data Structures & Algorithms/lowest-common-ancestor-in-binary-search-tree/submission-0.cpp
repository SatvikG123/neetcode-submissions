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
    vector <TreeNode*> v;
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
        vector <TreeNode*> np = accumulate(root, p);
        v.clear();
        vector <TreeNode*> nq = accumulate(root, q);
        map <int, TreeNode*> inter;
        for (int i = 0; i < np.size(); i++){
            for (int j = 0; j < nq.size(); j++){
                if (np[i] == nq[j]){
                    inter[findDepth(root, np[i])] = np[i];
                    break;
                }
            }
        }
        return inter.rbegin()->second;

    }
    int findDepth(TreeNode *r, TreeNode *t){
        if (r == t){
            return 0;
        }
        else if(t->val < r->val){
            return (1 + findDepth(r->left, t));
        }
        else{
            return (1 + findDepth(r->right, t));
        }
    }
    vector <TreeNode*> accumulate(TreeNode *r, TreeNode *t){
        v.push_back(r);
        if (r == t){
            return v;
        }
        else if (r->val < t->val){
            return (accumulate(r->right, t));
        }
        else{
            return (accumulate(r->left, t));
        }
    }
};
