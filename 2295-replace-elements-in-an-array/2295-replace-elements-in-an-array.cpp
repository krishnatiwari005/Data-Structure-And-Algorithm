class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        vector<int> index(1000001);
        for (int i = 0; i < n; i++) {
            index[nums[i]] = i;
        }
        for (int i = 0; i < m; i++) {
            int x = index[operations[i][0]];
            nums[x] = operations[i][1];
            index[nums[x]] = x;
        }
        return nums;
    }
};