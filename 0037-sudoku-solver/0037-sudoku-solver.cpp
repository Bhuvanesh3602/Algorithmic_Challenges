class Solution {
public:
    bool valid(vector<vector<char>>& board, int row, int col, char c) {
        for (int i = 0; i < 9; i++) {
            if (board[row][i] == c && i != col) return false;
            if (board[i][col] == c && i != row) return false;
            int subrow = 3 * (row / 3) + i / 3;
            int subcol = 3 * (col / 3) + i % 3;
            if (board[subrow][subcol] == c && (subrow != row || subcol != col)) return false;
        }
        return true;
    }

    bool validsudo(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    for (char c = '1'; c <= '9'; c++) {
                        if (valid(board, i, j, c)) {
                            board[i][j] = c;
                            if (validsudo(board)) return true;
                            board[i][j] = '.'; 
                        }
                    }
                    return false;
                }
            }
        }
        return true; 
    }

    void solveSudoku(vector<vector<char>>& board) {
        validsudo(board);
    }
};