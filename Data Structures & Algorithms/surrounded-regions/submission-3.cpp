class Solution {
public:
    void capture(std::vector<std::vector<char>>& board, int i, int j) {
        std::queue<std::pair<int, int>> q;
        q.push({i, j});
        board[i][j] = 'X';
        std::vector<std::pair<int, int>> region;
        while (!q.empty()) {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            if (x + 1 < board.size() - 1 && board[x + 1][y] == 'O') {
                q.push({x + 1, y});
                region.push_back({x + 1, y});
                board[x + 1][y] = 'X';
            }
            if (x - 1 >= 1 && board[x - 1][y] == 'O') {
                q.push({x - 1, y});
                region.push_back({x - 1, y});
                board[x - 1][y] = 'X';
            }
            if (y + 1 < board[0].size() - 1 && board[x][y + 1] == 'O') {
                q.push({x, y + 1});
                region.push_back({x, y + 1});
                board[x][y + 1] = 'X';
            }
            if (y - 1 >= 1 && board[x][y - 1] == 'O') {
                q.push({x, y - 1});
                region.push_back({x, y + 1});
                board[x][y - 1] = 'X';
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (board[i][j] == 'O' && i != 0 && i != board.size() - 1 && j != 0 && j != board[0].size() - 1) {
                    capture(board, i, j);
                }
            }
        }
    }
};
