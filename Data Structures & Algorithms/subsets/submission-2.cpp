class Solution {
public:
    vector<vector<int>> ans;
    int l = 0;
    vector<int> n; 
    vector<vector<int>> subsets(vector<int>& nums) {
        l = nums.size();
        n = nums;
        vector<int> x;
        sub(0, x);
        return ans;
    }
    void sub(int index, vector<int> &v){
        if (index == l){
            ans.push_back(v);
            return;
        }
        v.push_back(n[index]); // Take the element in the vector 
        sub(index + 1, v);
        v.pop_back(); // Remove the element from the vector
        sub(index + 1, v);
    }
};
