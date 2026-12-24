class Solution {
public:
    vector<vector<string>> ans;
    vector<vector<string>> partition(string s) {
        vector<string> x;
        partpalin(s, x, 0);
        return ans;

    }
    void partpalin(string s, vector<string> &v, int start){
        if (start == s.size()){
            ans.push_back(v);
            return;
        }
        for (int i = start; i < s.size(); i++){
            if (ispalindrome(s, start, i)){
                v.push_back(s.substr(start, i - start + 1));
                partpalin(s, v, i + 1);
                v.pop_back();
            }
        }
    }
    bool ispalindrome(string s, int l , int r){
        while (l <= r){
            if (s[l] != s[r]){
                return false;
            }
            l += 1;
            r -= 1;
        }
        return true;
    }
};
