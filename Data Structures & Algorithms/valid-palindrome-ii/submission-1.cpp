class Solution {
public:
    bool validPalindrome(string s) {
        bool del = false;
        int l = 0;
        int r = s.length() - 1;
        while (l <= r) {
            if (s[l] != s[r] && !del) {
                del = true;
                if (l + 1 <= r && l + 1 < s.length()) {
                    if (s[l + 1] == s[r]) {
                        ++l;
                        continue;
                    }
                } else if (r - 1 >= l && r - 1 >= 0) {
                    if (s[l] == s[r-1]) {
                        --r;
                        continue;
                    }
                } else {
                    return false;
                }
            } else if (s[l] != s[r]) {
                return false;
            }
            ++l;
            --r;
        }
        return true;
    }
};