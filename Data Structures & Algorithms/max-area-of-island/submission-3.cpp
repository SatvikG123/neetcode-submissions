class Solution {
public:
    int v[50][50];
    int ans = 0;
    int r, c;
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        r = grid.size();
        int a = 0;
        c = grid[0].size();
        for (int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                v[i][j] = 0;
            }
        }
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                a = 0;
                area(grid, r, c, i, j, a);
            }
        }
        return ans;

    }
    void area(vector<vector<int>> &grid, int r, int c, int x, int y, int &a){
        if (x < 0 or y < 0 or x >= r or y >= c){
            return;
        }
        if (grid[x][y] == 0 or v[x][y] == 1){
            return;
        }
        a += 1;
        v[x][y] = 1;
        ans = max(a, ans);
        area(grid, r, c, x - 1, y, a);
        area(grid, r, c, x + 1, y, a);
        area(grid, r, c, x, y - 1, a);
        area(grid, r, c, x, y + 1, a);
    }
};
