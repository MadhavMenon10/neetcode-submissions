class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        std::unordered_set<char> s_set;
        std::unordered_set<char> t_set;
        for (size_t i = 0; i < s.length(); ++i) {
            s_set.insert(s[i]);
            t_set.insert(t[i]);
        }
        return s_set == t_set;
    }
};
