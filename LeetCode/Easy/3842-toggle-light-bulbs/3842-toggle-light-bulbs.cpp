
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(101, false);

        for (int bulb : bulbs) {
            state[bulb] = !state[bulb];
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (state[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
