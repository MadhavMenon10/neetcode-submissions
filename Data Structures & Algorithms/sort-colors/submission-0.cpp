class Solution {
public:
    void sortColors(vector<int>& nums) {
        std::unordered_map<int, int> color_map;
        for (int num : nums) {
            ++color_map[num];
        }
        for (int i = 0; i < color_map[0]; ++i) {
            nums[i] = 0;
        }
        for (int i = color_map[0]; i < color_map[0] + color_map[1]; ++i) {
            nums[i] = 1;
        }
        for (int i = color_map[0] + color_map[1]; i < nums.size(); ++i) {
            nums[i] = 2;
        }
    }
};