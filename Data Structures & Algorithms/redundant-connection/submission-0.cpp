class Solution {
public:
    int v[1001];
    vector<int> adj[1001];
    vector<int> st;
    bool flag = false;
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        for (int i = 0; i < edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        for (int i = 0; i < 1002; i++){
            v[i] = 0;
        }
        recurse(1, 1);
        int x = st[st.size() - 1];
        while (st[0] != x){
            st.erase(st.begin());
        }
        st.pop_back();
        for (int i = 0; i < 1002; i++){
            v[i] = 0;
        }
        for (int i = 0; i < st.size(); i++){
            v[st[i]] = 1;
        }
        for(int i = edges.size() - 1; i > -1; i--){
            if (v[edges[i][0]] == 1 and v[edges[i][1]] == 1){
                return edges[i];
            }
        }
        return {};
    }
    void recurse(int e, int p){
        v[e] = 1;
        st.push_back(e);
        for (int i = 0; i < adj[e].size(); i++){
            if (adj[e][i] == p){
                continue;
            }
            if (v[adj[e][i]] == 1){
                st.push_back(adj[e][i]);
                flag = true;
                return;
            }
            recurse(adj[e][i], e);
            if (flag){
                return;
            }
        }
        v[e] = 0;
        st.pop_back();
    }
};
