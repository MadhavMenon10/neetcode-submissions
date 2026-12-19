class Solution {
public:

    vector<int> topKFrequent(vector<int>& nums, int k) {
        auto cmp = [](std::pair<int, int> a, std::pair<int, int> b) {
            return a.second > b.second;
        };
        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, decltype(cmp)> pq;
        std::unordered_map<int, int> map_;
        for (auto& num : nums) {
            ++map_[num];
        }
        for (const auto& [num, cnt] : map_) {
            pq.push({num, cnt});
            if (pq.size() > k) {
                pq.pop();
            }
        }
        std::vector<int> result;
        for (int i = 0; i < k; ++i) {
            auto num = pq.top();
            pq.pop();
            result.push_back(num.first);
        }
        return result;
    }
};
