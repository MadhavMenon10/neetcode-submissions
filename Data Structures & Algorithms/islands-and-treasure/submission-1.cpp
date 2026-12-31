class Solution {
public:
    void mark(std::vector<std::vector<int>>& grid, int i, int j) {
        std::vector<std::vector<bool>> visited(grid.size(), std::vector<bool>(grid[0].size(), false));
        std::queue<std::pair<int, int>> q;
        visited[i][j] = true;
        q.push({i, j});
        int distance = 0;
        while (!q.empty()) {
            int size = q.size();
            for (int k = 0; k < size; ++k) {
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                if (grid[x][y] == 0) {
                    grid[i][j] = distance;
                    return;
                }
                if (x + 1 < grid.size() && grid[x + 1][y] != -1 && !visited[x + 1][y]) {
                    q.push({x + 1, y});
                    visited[x + 1][y] = true;
                }
                if (x - 1 >= 0 && grid[x - 1][y] != -1 && !visited[x - 1][y]) {
                    q.push({x - 1, y});
                    visited[x - 1][y] = true;
                }
                if (y + 1 < grid[0].size() && grid[x][y + 1] != -1 && !visited[x][y + 1]) {
                    q.push({x, y + 1});
                    visited[x][y + 1] = true;
                }
                if (y - 1 >= 0 && grid[x][y - 1] != -1 && !visited[x][y - 1]) {
                    q.push({x, y - 1});
                    visited[x][y - 1] = true;
                }
            }
            ++distance;
        }
        grid[i][j] = 2147483647;
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == 2147483647) {
                    mark(grid, i, j);
                }
            }
        }
    }
};
