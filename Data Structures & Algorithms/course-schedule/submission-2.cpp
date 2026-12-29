class Solution {
public:
    map<int, vector<int>> m;
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> learnt;
        vector<int> nullvec;
        for (int i = 0; i < numCourses; i++){
            m[i] = nullvec;
        }
        for (auto i : prerequisites){
            m[i[0]].push_back(i[1]);
        }
        while (true){
            for (auto it = m.begin(); it != m.end(); it++){
                if ((it->second).size() == 0){
                    learnt.push_back(it->first);
                    m.erase(it);
                }
            }
            if (m.size() == 0){
                return true;
            }
            if (learnt.size() == 0){
                return false;
            }
            for (int i : learnt){
                for (auto it = m.begin(); it != m.end(); it++){
                    for (int j = 0; j < (it->second).size(); j++){
                        if ((it->second)[j] == i){
                            (it->second).erase((it->second).begin() + j);
                            break;
                        }
                    }
                }
            }
            learnt.clear();
        }
        
    }
};
