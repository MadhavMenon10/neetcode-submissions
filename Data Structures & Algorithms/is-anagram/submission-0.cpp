class Solution {
public:
    bool isAnagram(string s, string t) {
        int left = 0;
        int right = t.size() - 1;
        while (left < right) {
            if (s[left] != t[right]) {
                return false;
            }
            ++left;
            --right;
        }
        return true;
    }
};
