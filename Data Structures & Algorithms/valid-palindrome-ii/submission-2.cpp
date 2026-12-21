class Solution {
public:
    bool validPalindrome(string s) {
       int l = 0;
       int r = s.length() - 1;
       while (l <= r) {
            if (s[l] == s[r]) {
                ++l;
                --r;
            } else {
                if (is_palindrome(s, l + 1, r) || is_palindrome(s, l, r - 1)) {
                    return true;
                } else {
                    return false;
                }
            }
       }
       return true;
    }
    bool is_palindrome(const std::string& s, int l, int r) {
        while (l <= r) {
            if (s[l] != s[r]) {
                return false;
            }
            ++l;
            --r;
        }
        return true;
    }
};