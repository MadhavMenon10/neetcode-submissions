class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // product[i] represent the product of the largest subarray product until index i
        std::vector<int> max_product(nums.size(), 0);
        int n = static_cast<int>(nums.size());
        max_product[0] = nums[0];
        for (int i = 1; i < n; ++i) {
           max_product[i] = std::max({nums[i] * max_product[i - 1], nums[i]});
        }
        return *std::max_element(max_product.begin(), max_product.end());
    }
};
