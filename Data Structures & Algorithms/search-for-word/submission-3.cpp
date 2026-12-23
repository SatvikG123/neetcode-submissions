class Solution {
public:
    bool found = false;
    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0; i < board.size(); i++){
            for (int j = 0; j < board[i].size(); j++){
                if (board[i][j] == word[0]){
                    search(board, i, j, word, 0);
                }
            }
        }
        return found;
    }
    void search(vector<vector<char>> &board, int x, int y, string word, int index){
        if (x >= board.size() or y >= board[x].size()){
            return;
        }
        if (board[x][y] == '#' or board[x][y] != word[index]){
            return;
        }
        if (index == word.size() - 1){
            found = true;
            return;
        }
        char c = board[x][y];
        board[x][y] = '#'; 
        search(board, x + 1, y, word, index + 1);
        search(board, x - 1, y, word, index + 1);
        search(board, x, y - 1, word, index + 1);
        search(board, x, y + 1, word, index + 1);
        board[x][y] = c;
    }
};
