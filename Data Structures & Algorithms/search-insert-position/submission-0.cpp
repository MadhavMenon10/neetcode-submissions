class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        while (l <= r) {
            int m = (l + r)/2;
            if ((m == 0 && nums[m] > target) || (m == nums.size() - 1 && nums[m] < target)) {
                return m + 1;
            } else if (nums[m] < target) {
                if (nums[m + 1] > target) {
                    return m + 1;
                } else {
                    l = m + 1;
                }
            } else if (nums[m] > target) {
                if (nums[m + 1] < target) {
                    return m + 1;
                } else {
                    r = m - 1;
                }
            }
        }
        return -1;
    }
};