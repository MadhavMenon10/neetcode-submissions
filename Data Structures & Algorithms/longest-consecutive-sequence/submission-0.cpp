class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int count = 0;
        std::unordered_set<int> sup {};
        for (auto num : nums) {
            sup.insert(num + 1);
        }
        for (const auto& num : nums) {
            if (sup.count(num) != 0) {
                ++count;
            }
        }
        return count;
    }
};
