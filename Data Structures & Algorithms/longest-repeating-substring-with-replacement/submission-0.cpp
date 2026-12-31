class Solution {
public:
    int characterReplacement(string s, int k) {
        int c = k;
        int l = 0;
        int r = 0;
        int max_length = 0;
        int length = 0;
        while (r < s.length()) {
            if (s[r] != s[l] && c > 0) {
                --c;
                ++r;
                ++length;
            } else if (s[r] != s[l] && c == 0) {
                c = k;
                l = r;
                length = 0;
            }  else {
                ++r;
                ++length;
            }
            max_length = std::max(length, max_length);
        }
        return max_length;
    }
};
