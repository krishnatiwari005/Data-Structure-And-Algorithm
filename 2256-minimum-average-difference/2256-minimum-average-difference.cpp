class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        long long s = 0;
        int ans = INT_MAX;
        int res = 0;
        for (int i = 0; i < n - 1; i++) {
            s += nums[i];
            int diff = abs((s / (i + 1)) - (sum - s) / (n - i - 1));
            if (diff < ans) {
                ans = diff;
                res = i;
            }
        }
        int x = sum / n;
        return x < ans ? n - 1 : res;
    }
};