class Solution {
public:
    void solve(vector<vector<char>>& board) {
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (board[i][j] == 'O' && i != 0 && i != board.size() - 1 && j != 0 && j != board[0].size() - 1) {
                    board[i][j] = 'X';
                }
            }
        }
    }
};
