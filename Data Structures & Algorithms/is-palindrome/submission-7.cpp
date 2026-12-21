class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.length() - 1;
        while (l <= r) {
            while (!std::isalnum(static_cast<unsigned char>(s[l]))) {
                ++l;
            }
            while (!std::isalnum(static_cast<unsigned char>(s[r]))) {
                --r;
            }
            if (l > r) {
                break;
            }
            char front = std::tolower(s[l]);
            char end = std::tolower(s[r]);
            if (front != end) {
                return false;
            }
            ++l;
            --r;
        }
        return true;
    }
};
