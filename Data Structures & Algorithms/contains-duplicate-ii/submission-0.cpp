class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int l = 0;
        int r = l + 1;
        while (l <= r && r < nums.size()) {
            if (nums[l] == nums[r] && std::abs(l - r) <= k) {
                return true; 
            } else if (abs(l - r) <= k) {
                ++r;
            } else {
                l = r;
                r = l + 1;
            }
        }
        return false;
    }
};