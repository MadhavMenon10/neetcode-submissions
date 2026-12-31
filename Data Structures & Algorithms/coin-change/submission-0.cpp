class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        std::vector<int> memo(amount + 1, -1);
        memo[0] = 0;
        for (int i = 1; i <= amount; ++i) {
            std::vector<int> options;
            for (int c : coins) {
                if (i - c >= 0) {
                    options.push_back(memo[i - c]);
                }
            }
            if (options.empty()) {
                return -1;
            }
            memo[i] = 1 + *std::min_element(options.begin(), options.end());
        }
        return memo[amount];
    }
};
