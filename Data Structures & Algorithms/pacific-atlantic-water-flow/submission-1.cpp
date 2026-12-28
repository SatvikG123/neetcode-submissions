class Solution {
public:
    int v[100][100];
    int r, c;
    pair<bool, bool> o = {false, false};
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> ans;
        vector<int> x;
        r = heights.size();
        c = heights[0].size();
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                v[i][j] = 0;
            }    
        }
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                for (int i = 0; i < r; i++){
                    for (int j = 0; j < c; j++){
                        v[i][j] = 0;
                    }
                }
                o.first = false;
                o.second = false;
                flow(heights, i, j, heights[i][j]);
                if (o.first and o.second){
                    x.push_back(i);
                    x.push_back(j);
                    ans.push_back(x);
                    x.clear();
                }
            }
        }
        return ans;
    }
    void flow(vector<vector<int>> &h, int x, int y, int height){
        if (x < 0 or y < 0){
            o.first = true;
            return;
        }
        if (x >= r or y >= c){
            o.second = true;
            return;
        }
        if (h[x][y] > height or v[x][y] == 1){
            return;
        }
        v[x][y] = 1;
        flow(h, x - 1, y, h[x][y]);
        flow(h, x + 1, y, h[x][y]);
        flow(h, x, y - 1, h[x][y]);
        flow(h, x, y + 1, h[x][y]);
    }
};
