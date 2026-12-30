class Solution {
public:
    int v[5000];
    vector<int> adj[5000];
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1){
            return false;
        }
        bool res = true;
        for (int i = 0; i < n; i++){
            v[i] = 0;
        }
        for (int i = 0; i < edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        for (int i = 0; i < n; i++){
            if (v[i] == 0){
                res = res && traverse(edges, i, i);
            }
        }
        return res;
    }
    bool traverse(vector<vector<int>> &edges, int e, int p){
        if (v[e] == 1 && e != p){
            return false;
        }
        bool r = true;
        v[e] = 1;
        for (int i = 0; i < adj[e].size(); i++){
            if (adj[e][i] == p){
                continue;
            }
            r = r && traverse(edges, adj[e][i], e);
        }
        return r;
    }
};
