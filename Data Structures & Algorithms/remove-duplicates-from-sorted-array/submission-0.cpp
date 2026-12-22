class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        std::set<int> set_;
        for (const auto& num : nums) {
            set_.insert(num);
        }
        int k = set_.size();
        std::vector<int> new_set = std::vector<int>(set_.begin(), set_.end());
        for (int i = 0; i < k; ++i) {
            nums[i] = new_set[i];
        }
        return k;
    }
};