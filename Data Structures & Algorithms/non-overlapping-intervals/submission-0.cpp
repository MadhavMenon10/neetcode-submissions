class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) {
            return 0;
        }
        std::sort(intervals.begin(), intervals.end());
        std::vector<std::vector<int>> non_overlap_intervals;
        int num_to_remove = 0;
        for (int i = 0; i < intervals.size() - 1;) {
            if (intervals[i][1] > intervals[1][0]) {
                non_overlap_intervals.push_back(intervals[i]);
                ++num_to_remove;
                i += 2;
            } else {
                ++i;
            }
        }
    

        


        return num_to_remove;

    }
};
