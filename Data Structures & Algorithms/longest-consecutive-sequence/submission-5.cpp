class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() <= 1) {
            return nums.size();
        }
        int count = 0;
        std::unordered_set<int> sup {};
        sup.insert(nums[0]);
        for (auto num : nums) {
            sup.insert(num-1);
            sup.insert(num + 1);
        }
        for (int i = 1; i < nums.size(); ++i) {
            int num = nums[i];
            if (sup.count(num) != 0) {
                ++count;
            }
        }
        return count;
    }
};
