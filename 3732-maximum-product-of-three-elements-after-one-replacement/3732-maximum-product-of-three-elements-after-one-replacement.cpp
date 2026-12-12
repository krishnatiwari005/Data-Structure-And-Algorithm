class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = -1;
        long long secondlargest = -1;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < 0) {
                nums[i] *= -1;
            }
            if (nums[i] >= largest) {
                secondlargest = largest;
                largest = nums[i];
            }
            if (nums[i] < largest && nums[i] > secondlargest) {
                secondlargest = nums[i];
            }
        }
        long long prod = largest * secondlargest;
        return prod * 100000;
    }
};