class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        std::string lcp = strs[0];
        for (int i = 1; i < strs.size(); ++i) {
            std::string curr = strs[i];
            for (int j = std::min(lcp.size(), curr.size()) - 1; j >= 0; --j) {
                if (lcp[j] != curr[j]) {
                    lcp = lcp.substr(0, j);
                    break;
                }
            }
        }
        

        return lcp;
    }
};