class Solution {
public:
    vector<pair<int, int>> q;
    int v[200][200];
    int r, c;
    void solve(vector<vector<char>>& board) {
        r = board.size();
        c = board[0].size();
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                v[i][j] = 0;
                if (i == r - 1 or i == 0 or j == 0 or j == c - 1){
                    if (board[i][j] == 'O'){
                        q.push_back({i, j});
                        board[i][j] = 'A';
                        v[i][j] = 1;
                    }
                }
            }
        }
        for (int i = 0; i < q.size(); i++){
            find(board, q[i].first, q[i].second);
        }
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                if (board[i][j] == 'A'){
                    board[i][j] = 'O';
                }
                else if (board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }
    }
    void find(vector<vector<char>> &board, int x, int y){
        if (x - 1 > -1 and  x - 1 < r and y > -1 and y < c){
            if (v[x - 1][y] == 0){
                if (board[x - 1][y] == 'O'){
                    board[x - 1][y] = 'A';
                    q.push_back({x - 1, y});
                    v[x - 1][y] = 1;
                }
            }
        }
        if (x + 1 > -1 and  x + 1 < r and y > -1 and y < c){
            if (v[x + 1][y] == 0){
                if (board[x + 1][y] == 'O'){
                    board[x + 1][y] = 'A';
                    q.push_back({x + 1, y});
                    v[x + 1][y] = 1;
                }
            }
        }
        if (x > -1 and  x < r and y - 1 > -1 and y - 1 < c){
            if (v[x][y - 1] == 0){
                if (board[x][y - 1] == 'O'){
                    board[x][y - 1] = 'A';
                    q.push_back({x, y - 1});
                    v[x][y - 1] = 1;
                }
            }
        }
        if (x > -1 and  x < r and y + 1 > -1 and y + 1 < c){
            if (v[x][y + 1] == 0){
                if (board[x][y + 1] == 'O'){
                    board[x][y + 1] = 'A';
                    q.push_back({x, y + 1});
                    v[x][y + 1] = 1;
                }
            }
        }
    }
};
