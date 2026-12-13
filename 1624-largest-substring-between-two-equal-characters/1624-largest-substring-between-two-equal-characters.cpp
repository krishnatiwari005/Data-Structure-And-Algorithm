class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        unordered_map<char, set<int>> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]].insert(i);
        }
        int ans = -1;
        for (auto& it : mp) {
            if (it.second.size() > 1) {
                int a = *it.second.begin();
                int b = *it.second.rbegin();
                ans = max(b - a - 1, ans);
            }
        }
        return ans;
    }
};