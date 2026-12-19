class Solution {
public:
    bool check(string s, string word) {
        int i = 0;
        while (i < word.size()) {
            if (word[i] != s[i]) {
                return false;
            }
            i++;
        }
        return true;
    }
    int countPrefixes(vector<string>& words, string s) {
        int count = 0;
        for (int i = 0; i < words.size(); i++) {
            if (check(s, words[i])) {
                count++;
            }
        }
        return count;
    }
};