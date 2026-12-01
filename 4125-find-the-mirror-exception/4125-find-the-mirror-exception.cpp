class Solution {
public:
    int reverse(int num) {
        int rev = 0;
        int r;
        while (num > 0) {
            r = num % 10;
            rev = rev * 10 + r;
            num /= 10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        set<int> st(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) {
            if (!st.count(reverse(nums[i]))) {
                return nums[i];
            }
        }
        return -1;
    }
};