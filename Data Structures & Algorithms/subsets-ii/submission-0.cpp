class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> x;
        sort(nums.begin(), nums.end());
        subsets(nums, x, 0);
        return ans;
    }
    void subsets(vector<int> &nums, vector<int> &v, int index){
        ans.push_back(v);
        for (int i = index; i < nums.size(); i++){
            if (i > index and nums[i - 1] == nums[i]){
                continue;
            }
            v.push_back(nums[i]);
            subsets(nums, v, i + 1);
            v.pop_back();

        }
    }
};
