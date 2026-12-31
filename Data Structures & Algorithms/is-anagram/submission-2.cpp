#include <map>
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        std::map<char, int> s_map;
        std::map<char, int> t_map;
        for (const auto& character : s) {
            if (!s_map.contains(character)) {
                s_map[character] = 0;
            } else {
                ++s_map[character];
            }
        }
        for (const auto& character : t) {
            if (!t_map.contains(character)) {
                t_map[character] = 0;
            } else {
                ++t_map[character];
            }
        }
        for (const auto& character : s) {
            if (s_map[character] != t_map[character]) {
                return false;
            }
        }
        return true;
    }
};
