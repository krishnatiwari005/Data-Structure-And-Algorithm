class Solution {
public:
    int lengthOfLastWord(string s) {
        int count = 0;
        int n = s.size();
        int c = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] != ' ')
                break;
            if (s[i] == ' ')
                c++;
        }
        for (int i = n - 1 - c; i >= 0; i--) {
            if (s[i] == ' ')
                break;
            count++;
        }
        return count;
    }
};