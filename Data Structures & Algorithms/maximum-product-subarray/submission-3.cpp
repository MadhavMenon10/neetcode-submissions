class Solution {
public:
    int product_array(std::vector<int>& nums) {
        int prod = 1;
        for (int num : nums) {
            prod *= num;
        }
        return prod;
    }
    int maxProduct(vector<int>& nums) {
        // product[i] represent the product of the largest subarray product until index i
        int num_negatives = 0;
        for (int num : nums) {
            if (num < 0) {
                ++num_negatives;
            }
        }
        if (num_negatives % 2 == 0) {
            return product_array(nums);
        }
        int prefix_max = INT_MIN;
        int prefix_prod = 1;
        for (int num : nums) {
            prefix_prod *= num;
            prefix_max = std::max(prefix_max, prefix_prod);
        }
        int n = static_cast<int>(nums.size());
        int suffix_max = INT_MIN;
        int suffix_prod = 1;
        for (int i = n-1; i >= 0; --i) {
            suffix_prod *= nums[i];
            suffix_max = std::max(suffix_max, suffix_prod);
        }
        return std::max({prefix_max, suffix_max, 0});
        
    }
};
