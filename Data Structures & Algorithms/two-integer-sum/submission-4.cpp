class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> idx_map;
        for (int i = 0; i < nums.size(); ++i) {
            int diff = target - nums[i];
            auto it = idx_map.find(diff);
            if (it == idx_map.end()) {
                idx_map[nums[i]] = i;
            } else {
                return {std::min(i, it->second), std::max(i, it->second)};
            }
        }
        return {};
    }
};
