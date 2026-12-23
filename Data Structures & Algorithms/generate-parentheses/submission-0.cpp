class Solution {
public:
    vector<string> ans;
    int open = 0;
    int close = 0;
    string w;
    vector<string> generateParenthesis(int n) {
        vector<string> x;
        paren(n, x);
        return ans;
    }
    void paren(int n, vector<string> v){
        if (open == n and close == n){
            w = "";
            for (int i = 0; i < v.size(); i++){
                w += v[i];
            }
            ans.push_back(w);
        }
        if (open < n){
            v.push_back("(");
            open += 1;
            paren(n, v);
            open -= 1;
            v.pop_back();
        }
        if (close < open){
            v.push_back(")");
            close += 1;
            paren(n, v);
            close -= 1;
            v.pop_back();
        }
    }
};
