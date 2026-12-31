class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.size() == 1) {
            return intervals;
        }

        std::vector<std::vector<int>> merged_intervals;
        int n = static_cast<int>(intervals.size());
        for (int i = 0; i < n;) {   
            std::vector<int> i1;
            std::vector<int> i2;
            if (i == 0) {
                i1 = intervals[0];
                i2 = intervals[1];
            } else {
                i1 = merged_intervals.back();
                i2 = intervals[i];
            }
            if (i2[0] <= i1[1]) {
                merged_intervals.push_back({std::min(i1[0], i2[0]), std::max(i1[1], i2[1])});
            } else {
                merged_intervals.push_back(intervals[i]);
            }
            if (i == 0) {
                i += 2;
            } else {
                ++i;
            }
        }
        return merged_intervals;
    }
};
