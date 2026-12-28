class Solution {
public:
    vector<pair<int, int>> q;
    vector<pair<int, int>> mq;
    int v[10][10];
    int r, c;
    int min = 0;
    int orangesRotting(vector<vector<int>>& grid) {
        r = grid.size();
        c = grid[0].size();
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                v[i][j] = 0;
                if (grid[i][j] == 2){
                    q.push_back({i, j});
                }
            }
        }
        auto it = q.begin();
        auto itm = mq.begin();

        while(true){
            it = q.begin();
            while (it != q.end()){
                rot(grid, it->first, it->second);
                it++;
            }
            q.clear();
            itm = mq.begin();
            if (itm == mq.end()){
                break;
            }
            min += 1;
            for (auto i : mq){
                q.push_back(i);
            }
            mq.clear();
        }
        
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                if (grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return min; 
    }
    void rot(vector<vector<int>> &grid, int x, int y){
        if (x - 1 > -1 and x - 1 < r and y > -1 and y < c){
            if (grid[x - 1][y] == 1 and v[x - 1][y] == 0){
                mq.push_back({x - 1, y});
                grid[x - 1][y] = 2;
                v[x - 1][y] = 1;
            }
        }
        if (x + 1 > -1 and x + 1 < r and y > -1 and y < c){
            if (grid[x + 1][y] == 1 and v[x + 1][y] == 0){
                mq.push_back({x + 1, y});
                grid[x + 1][y] = 2;
                v[x + 1][y] = 1;
            }
        }
        if (x > -1 and x < r and y - 1 > -1 and y - 1 < c){
            if (grid[x][y - 1] == 1 and v[x][y - 1] == 0){
                mq.push_back({x, y - 1});
                grid[x][y - 1] = 2;
                v[x][y - 1] = 1;
            }
        }
        if (x > -1 and x < r and y + 1 > -1 and y + 1 < c){
            if (grid[x][y + 1] == 1 and v[x][y + 1] == 0){
                mq.push_back({x, y + 1});
                grid[x][y + 1] = 2;
                v[x][y + 1] = 1;
            }
        }
    }
};
