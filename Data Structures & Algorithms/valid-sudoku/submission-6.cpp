class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_set<char>> row, col;
        map<pair<int, int>, unordered_set<char>> sqr;
        int ROWS = board.size();
        int COLS = board[0].size();
        for (int i=0; i < ROWS; i++){
            for (int j=0; j < COLS; j++){
                if (board[i][j] == '.'){
                    continue;
                }
                pair<int, int> squareKey = {i / 3, j / 3};
                if (row[i].contains(board[i][j]) || col[j].contains(board[i][j]) || sqr[squareKey].contains(board[i][j])){
                    return false;
                }
                col[j].insert(board[i][j]);
                row[i].insert(board[i][j]);
                sqr[squareKey].insert(board[i][j]);
            }
        }
        return true;
    }
};
