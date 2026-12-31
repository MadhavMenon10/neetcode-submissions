class Solution {
public:
    void capture(std::vector<std::vector<char>>& board, int i, int j, std::vector<std::vector<bool>>& visited) {
        std::queue<std::pair<int, int>> q;
        q.push({i, j});
        visited[i][j] = true;

        const std::vector<std::pair<int, int>> dirs {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        std::vector<std::pair<int, int>> region;
        region.push_back({i, j});
        while (!q.empty()) {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for (const auto& [dx, dy] : dirs) {
                int new_x = x + dx;
                int new_y = y + dy;
                if (0 <= new_x && new_x < board.size() && 0 <= new_y && new_y < board[0].size() && board[new_x][new_y] == 'O' &&!visited[new_x][new_y]) {
                    if (new_x == 0 || new_x == board.size() - 1 || new_y == 0 || new_y == board[0].size() - 1) {
                       visited[new_x][new_y] = true;
                       return;
                    } 
                    visited[new_x][new_y] = true;
                    q.push({new_x, new_y});
                    region.push_back({new_x, new_y});
                }
            }
        }
        for (const auto& [x, y] : region) {
            board[x][y] = 'X';
        }
    }
    void solve(vector<vector<char>>& board) {
        std::vector<std::vector<bool>> visited(board.size(), std::vector<bool>(board[0].size(), false));
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (board[i][j] == 'O' && i != 0 && i != board.size() - 1 && j != 0 && j != board[0].size() - 1) {
                    capture(board, i, j, visited);
                }
            }
        }
    }
};
