class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        std::unordered_set<double> times;
        for (int i = 0; i < n; ++i) {
            double t = static_cast<double>(target - position[i])/speed[i];
            times.insert(t);
        }
        return times.size();
    }
};
