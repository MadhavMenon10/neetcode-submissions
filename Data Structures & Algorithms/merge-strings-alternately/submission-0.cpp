class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int p1 = 0;
        int p2 = 0;
        std::string merged;
        while (p1 < word1.length() && p2 < word2.length()) {
            merged += word1[p1];
            ++p1;
            merged += word2[p2];
            ++p2;
        }
        while (p1 < word1.length()) {
            merged += word1[p1];
            ++p1;
        }
        while (p2 < word2.length()) {
            merged += word2[p2];
            ++p2;
        }
        return merged;
    }
};