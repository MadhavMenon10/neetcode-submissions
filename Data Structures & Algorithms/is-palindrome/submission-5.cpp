class Solution {
public:
    bool isPalindrome(string s) {
        std::string new_str;
        for (const auto& c : s) {
            if (std::isalnum(static_cast<unsigned char>(c))) {
                new_str += std::tolower(c);
            }
        }
        for (int i = 0; i < new_str.length()/2; ++i) {
            if (new_str[i] != new_str[new_str.length() - 1 - i]) {
                return false;
            }
        }
        return true;
    }
};
