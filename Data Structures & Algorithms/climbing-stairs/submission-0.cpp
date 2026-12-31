class Solution {
    public:
        int climbStairs(int n) {
            auto it = memo_.find(n);
            if (it != memo_.end()) {
                return it->second;
            }
            int num = 0;
            if (n == 0) {
                num = 0;
            }
            if (n == 1) {
                num = 1;
            }
            if (n - 1 >= 0) {
                num = 1 + climbStairs(n - 1);
            }
            if (n - 2 >= 0) {
                num = 1 + climbStairs(n-2);
            }
            memo_[n] = num + 1;
            return num;
        }
    private:
        std::unordered_map<int, int> memo_;
};
