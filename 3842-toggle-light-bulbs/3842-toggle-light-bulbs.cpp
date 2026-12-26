class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> checkbulbs(101, false);
        int n = bulbs.size();
        for (int i = 0; i < n; i++) {
            checkbulbs[bulbs[i]] = !checkbulbs[bulbs[i]];
        }
        vector<int> ans;
        for (int i = 0; i < checkbulbs.size(); i++) {
            if (checkbulbs[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};