class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prevsublen = 0;
        int i = 0;
        int n = nums.size();
        int result = 1;
        while (i < n) {

            int j = i;

            while ((j + 1 < n) && (nums[j] <= nums[j + 1])) {
                j++;
            }

            int len = j - i + 1;

            if (len == n) {
                result = n;
                break;
            }
            result = max(result, len + 1);

            if (i >= 2) {
                bool changeleft = nums[i - 2] <= nums[i];
                bool changecurr = ((i + 1) < n) && (nums[i - 1] <= nums[i + 1]);
                if (changeleft || changecurr) {
                    result = max(result, prevsublen + len);
                }
            }
            prevsublen = len;
            i = j + 1;
        }
        return result;
    }
};