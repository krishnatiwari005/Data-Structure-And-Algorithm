class Solution {
public:
    typedef long long ll;
    ll appealSum(string s) {
        int n = s.size();
        ll count = 0;
        vector<int> last(26, -1);
        for (int i = 0; i < n; i++) {
            int startidx = i - last[s[i] - 'a'];
            int endidx = n - i;
            count += 1LL * startidx * endidx;
            last[s[i] - 'a'] = i;
        }
        return count;
    }
};