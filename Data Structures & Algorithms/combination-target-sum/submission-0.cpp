class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> x;
        sum(nums, 0, x, 0, target);
        return ans;
    }
    void sum(vector<int> &nums, int index, vector<int> &v, int s, int target){
        if (s > target or index >= nums.size()){
            return;
        }
        else if (s == target){
            ans.push_back(v);
            return;
        }
        s += nums[index];
        v.push_back(nums[index]);
        sum(nums, index, v, s, target);
        v.pop_back();
        s -= nums[index];
        sum(nums, index + 1, v, s, target);
    }
};
