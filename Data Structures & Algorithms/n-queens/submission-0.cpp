class Solution {
public:
    vector<vector<string>> ans;
    vector<string> board;
    vector<vector<string>> solveNQueens(int n) {
        string x = "";
        for (int i = 0; i < n; i++){
            x += ".";
        }
        for (int i = 0; i < n; i++){
            board.push_back(x);
        }
        queens(n, 0);
        return ans;
    }
    void queens(int n, int q){
        vector<string> bcpy = board;
        if (q == n){
            replace(board, n);
            ans.push_back(board);
            board = bcpy;
            return;
        }
        for (int j = 0; j < n; j++){
            if (board[q][j] == '.'){
                bcpy = board;
                block(n, q, j);
                board[q][j] = 'Q';
                queens(n, q + 1);
                board = bcpy;
            }
        }
    }
    void block(int n, int x, int y){
        for (int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if (i == x){
                    board[i][j] = '#';
                }
                else if (j == y){
                    board[i][j] = '#';
                }
                else if ((i - x == j - y) or (i - x == -(j - y))){
                    board[i][j] = '#';
                }
            }
        }
    }
    void replace(vector<string> &b, int n){
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                if (b[i][j] == '#'){
                    b[i][j] = '.';
                }
            }
        }
    }
};
