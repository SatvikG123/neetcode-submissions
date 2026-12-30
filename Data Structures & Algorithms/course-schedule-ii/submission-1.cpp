class Solution {
public:
    vector<int> ans;
    int indeg[1000];
    vector <int> unlocks[1000];
    vector<int> q;
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        for (int i = 0; i < numCourses; i++){
            indeg[i] = 0;
        }
        for (int i = 0; i < prerequisites.size(); i++){
            unlocks[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indeg[prerequisites[i][0]] += 1;
        }
        for (int i = 0; i < numCourses; i++){
            if (indeg[i] == 0){
                q.push_back(i);
            }
        }
        for (int i = 0; i < q.size(); i++){
            learn(q[i]);
        }
        if (ans.size() != numCourses){
            return {};
        }
        return ans;
    }
    void learn(int c){
        for (int i = 0; i < unlocks[c].size(); i++){
            indeg[unlocks[c][i]] -= 1;
            if (indeg[unlocks[c][i]] == 0){
                q.push_back(unlocks[c][i]);
            }
        }
        ans.push_back(c);
    }
};
