class Solution {
public:
    int v[2000];
    vector<int> adj[2000];
    int countComponents(int n, vector<vector<int>>& edges) {
        int ans = 0;
        for (int i = 0; i < n; i++){
            v[i] = 0;
        }
        for (int i = 0; i < edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        for (int i = 0; i < n; i++){
            if (v[i] == 0){
                ans += 1;
                traverse(i, i);
            }
        }
        return ans;
    }
    void traverse(int e, int p){
        if (v[e] == 1){
            return;
        }
        v[e] = 1;
        for (int i = 0; i < adj[e].size(); i++){
            if (adj[e][i] == p){
                continue;
            }
            traverse(adj[e][i], e);
        }
    }
};
