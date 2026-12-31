class Solution {
public:
    std::unordered_map<int, std::vector<int>> build_adj_list(const std::vector<std::vector<int>>& prereqs) {
        std::unordered_map<int, std::vector<int>> adj_list;
        for (const auto& prereq : prereqs) {
            adj_list[prereq[0]].push_back(prereq[1]);
        }
        return adj_list;
    }

    bool has_cycle(int node, const std::unordered_map<int, std::vector<int>>& adj_list, std::vector<bool>& visited, std::vector<bool>& path_visited) {
        visited[node] = true;
        path_visited[node] = true;
        auto it = adj_list.find(node);
        if (it == adj_list.end()) {
            return false;
        }
        for (const auto& adj_node : it->second) {
            if (!visited[adj_node]) {
                if (has_cycle(adj_node, adj_list, visited, path_visited) == true) {
                    return true;
                }
            } else if (path_visited[node]) {
                return true;
            }
        }
        path_visited[node] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        std::unordered_map<int, std::vector<int>> adj_list = build_adj_list(prerequisites);
        std::vector<bool> visited(numCourses, 0);
        std::vector<bool> path_visited(numCourses, 0);
        for (int i = 0; i < numCourses; ++i) {
            if (!visited[i]) {
                if (has_cycle(i, adj_list, visited, path_visited)) {
                    return false;
                }
            } 
        }
        return true;
    }
};
