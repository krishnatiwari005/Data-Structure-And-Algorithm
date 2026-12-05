class Solution {
public:
    string makeFancyString(string s) {
        string ans = "";
        if (s.size() < 3) {
            return s;
        }
        for (int i = 0; i < 2; i++) {
            ans += s[i];
        }
        for (int i = 2; i < s.size(); i++) {
            if (s[i] == s[i - 1] && s[i - 1] == s[i - 2]) {

            } else {
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};