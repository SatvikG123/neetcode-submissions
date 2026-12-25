class Solution {
public:
    int visited[100][100];
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int ans = 0;
        for (int i = 0; i < rows; i++){
            for (int j = 0; j < cols; j++){
                visited[i][j] = 0;
            }
        }
        for (int i = 0; i < rows; i++){
            for (int j = 0; j < cols; j++){
                if (grid[i][j] == '1'){
                    if (visited[i][j] == 0){
                        ans += 1;
                        markneigh(grid, i, j);
                    }
                }
            }
        }
        return ans;
    }
    void markneigh(vector<vector<char>> &grid, int x, int y){
        if (x >= grid.size() or y >= grid[0].size() or x < 0 or y < 0){
            return;
        }
        if (grid[x][y] == '0' or visited[x][y] == 1){
            return;
        }
        visited[x][y] = 1;
        markneigh(grid, x - 1, y);
        markneigh(grid, x + 1, y);
        markneigh(grid, x, y - 1);
        markneigh(grid, x, y + 1);
    }
};
