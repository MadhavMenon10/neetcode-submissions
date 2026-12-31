class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        if (nums.size() < 3) {
            return {};
        }
        std::vector<std::vector<int>> triplets;
        std::sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); ++i) {
            if (i == nums.size() - 1) {
                break;
            }
            int target = 0 - nums[i];
            int l = i + 1;
            int r = nums.size() - 1;
            while (l < r) {
                if (nums[l] + nums[r] < target) {
                    ++l;
                } else if (nums[l] + nums[r] > target){
                    --r;
                } else {
                    triplets.push_back({nums[i], nums[l], nums[r]});
                    break;
                }
            }
            
            

        }

        return triplets;
    }
};
