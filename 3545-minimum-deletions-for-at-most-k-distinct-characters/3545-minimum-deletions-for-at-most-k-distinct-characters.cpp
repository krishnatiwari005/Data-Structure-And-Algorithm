class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> count(26);
        for (char x : s) {
            count[x - 'a']++;
        }
        int ans = 0;
        sort(count.begin(), count.end(), greater<int>());
        for (int i = k; i < count.size(); i++) {
            ans += count[i];
        }
        return ans;
    }
};