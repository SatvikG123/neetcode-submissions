class Solution {
public:
    vector<pair<int, int>> q;
    int r, c;
    int v[100][100];
    void islandsAndTreasure(vector<vector<int>>& grid) {
        r = grid.size();
        c = grid[0].size();
        q.reserve(r * c);
        for (int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                v[i][j] = 0;
            }
        }
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                if (grid[i][j] == 0){
                    v[i][j] = 1;
                    q.push_back({i, j});
                }
                else if(grid[i][j] == -1){
                    v[i][j] = 1;
                }
            }
        }
        auto it = q.begin();
        while (it != q.end()){
            write(grid, it->first, it->second);
            it++;
        }
    }
    void write(vector<vector<int>> &grid, int x, int y){
        if (x - 1 >= 0 and x - 1 < r and y > -1 and y < c and v[x - 1][y] == 0){
            grid[x - 1][y] = grid[x][y] + 1;
            v[x - 1][y] = 1;
            q.push_back({x - 1, y});
        }
        if (x + 1 >= 0 and x + 1 < r and y > -1 and y < c and v[x + 1][y] == 0){
            grid[x + 1][y] = grid[x][y] + 1;
            v[x + 1][y] = 1;
            q.push_back({x + 1, y});
        }
        if (x >= 0 and x < r and y - 1> -1 and y - 1 < c and v[x][y - 1] == 0){
            grid[x][y - 1] = grid[x][y] + 1;
            v[x][y - 1] = 1;
            q.push_back({x, y - 1});
        }
        if (x >= 0 and x < r and y + 1 > -1 and y + 1 < c and v[x][y + 1] == 0){
            grid[x][y + 1] = grid[x][y] + 1;
            v[x][y + 1] = 1;
            q.push_back({x, y + 1});
        }
         
    }
};
