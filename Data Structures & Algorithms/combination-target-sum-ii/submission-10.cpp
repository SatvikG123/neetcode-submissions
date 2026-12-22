class Solution {
public:
    set<vector<int>> a;
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> x;
        sort(candidates.begin(), candidates.end());
        findsum(candidates, x, 0, target);
        return ans;
    }
    void findsum(vector<int> &cand, vector<int> &v, int index, int target){
        if (target == 0){
            ans.push_back(v);
            return;
        }
        if (index > cand.size() or target < 0){
            return;
        }
        for (int i = index; i < cand.size(); i++){
            if (i > index and cand[i] == cand[i - 1]){
                continue;
            }

            v.push_back(cand[i]);
            findsum(cand, v, i + 1, target - cand[i]);
            v.pop_back();
        }
    }
};
