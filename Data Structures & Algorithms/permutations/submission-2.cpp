class Solution {
public:
    vector<vector<int>> ans;
    map <int, bool> m;
    bool flag = true;
    vector<vector<int>> permute(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++){
            m[i] = false;
        }
        vector<int> x;
        permutation(nums, x, 0);
        return ans;
    }
    void permutation(vector<int> &nums, vector<int> &v, int index){
        if (v.size() == nums.size()){
            ans.push_back(v);
            return;
        }
        for (int i = 0; i < nums.size(); i++){
            if (!m[i]){
                m[i] = true;
                v.push_back(nums[i]);
                permutation(nums, v, index + 1);
                m[i] = false;
                v.pop_back();
            }
        }
    }
};
