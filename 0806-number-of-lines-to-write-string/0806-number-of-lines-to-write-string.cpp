class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int n = s.size();
        int lines = 1;
        int last = 0;
        for (int i = 0; i < n; i++) {
            int w = widths[s[i] - 'a'];
            if (last + w > 100) {
                lines++;
                last = w;
            } else {
                last += w;
            }
        }
        return {lines, last};
    }
};