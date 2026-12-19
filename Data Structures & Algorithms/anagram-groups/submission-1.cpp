class Solution {
public:
    std::vector<int> create_bucket(const std::string& str) {
        std::vector<int> count(26, 0);
        for (const auto& c : str) {
            ++count[c - 'a'];
        }
        return count;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::map<std::vector<int>, std::vector<std::string>> bucket_map;
        std::vector<std::vector<std::string>> ans;
        for (const auto& str : strs) {
            std::vector<int> bucket = create_bucket(str);
            bucket_map[bucket].push_back(str);
        }
        for (const auto& [bucket, words] : bucket_map) {
            ans.push_back(words);
        }
        return ans;
    }
};
