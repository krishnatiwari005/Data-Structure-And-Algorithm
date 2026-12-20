class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int l = nums[i];
            int h = nums[i];
            for (int j = i + 1; j < n; j++) {
                l = min(l, nums[j]);
                h = max(h, nums[j]);
                ans += 1LL * (h - l);
            }
        }
        return ans;
    }
};