class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        long common = 0;
        long n = timeSeries.size();
        for (int i = 0; i < n - 1; i++) {
            if ((timeSeries[i] + duration - 1) < (timeSeries[i + 1])) {
                common += 0;
            } else {
                common +=
                    (timeSeries[i] + duration - 1) - timeSeries[i + 1] + 1;
            }
        }
        return (duration * n) - common;
    }
};