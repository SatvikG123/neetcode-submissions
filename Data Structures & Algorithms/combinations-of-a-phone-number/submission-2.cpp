class Solution {
public:
    vector<string> ans;
    map<char, string> m;
    vector<string> letterCombinations(string digits) {
        if (digits == ""){
            return ans;
        }
        m['2'] = "abc";
        m['3'] = "def";
        m['4'] = "ghi";
        m['5'] = "jkl";
        m['6'] = "mno";
        m['7'] = "pqrs";
        m['8'] = "tuv";
        m['9'] = "wxyz";
        string x = "";
        letter(digits, x, 0);
        return ans;
    }
    void letter(string &dig, string &s, int index){
        if (index >= dig.size()){
            ans.push_back(s);
            return;
        }
        for (int i = 0; i < m[dig[index]].size(); i++){
            s += m[dig[index]][i];
            letter(dig, s, index + 1);
            s = s.substr(0, s.size() - 1);
        }
    }   
};
