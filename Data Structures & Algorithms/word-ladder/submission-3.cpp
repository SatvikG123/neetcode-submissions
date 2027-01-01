class Solution {
public:
    int v[101];
    int ans = 1;
    vector<string> q;
    vector<string> rq;
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        bool f = true;
        for (int i = 0; i < wordList.size(); i++){
            if (wordList[i] == endWord){
                f = false;
                break;
            }
        }
        if (f){
            return 0;
        }
        for (int i = 0; i < wordList.size(); i++){
            v[i] = 0;
        }
        q.push_back(beginWord);
        while (q.size() != 0){
            for (int i = 0; i < q.size(); i++){
                if (q[i] == endWord){
                    return ans;
                }
                word(wordList, beginWord, endWord, q[i]);
            }
            q.clear();
            ans += 1;
            for (int i = 0; i < rq.size(); i++){
                q.push_back(rq[i]);
            }
            rq.clear();
        }
        return 0;
    }
    void word(vector<string> &w, string &bw, string &ew, string p){
        for (int i = 0; i < w.size(); i++){
            if (v[i] == 1){
                continue;
            }
            if (isOneChar(p, w[i])){
                rq.push_back(w[i]);
                v[i] = 1;
            }
        }
    }

    bool isOneChar(string a, string b){
        int c = 0;
        if (a.size() != b.size()){
            return false;
        }
        for (int i = 0; i < a.size(); i++){
            if (a[i] != b[i]){
                c += 1;
            }
            if (c > 1){
                return false;
            }
        }
        return true;
    }
};
