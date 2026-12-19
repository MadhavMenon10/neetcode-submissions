class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        std::queue<int> q;
        for (auto num : nums) {
            if (num != val) {
                q.push(num);
                ++k;
            }
        }
        for (int i = 0; i < k; ++i) {
            int t = q.front();
            q.pop();
            nums[i] = t;
        }
        for (int i = k; i < nums.size(); ++i) {
            nums[i] = 0;
        }
        return k;
    }
};