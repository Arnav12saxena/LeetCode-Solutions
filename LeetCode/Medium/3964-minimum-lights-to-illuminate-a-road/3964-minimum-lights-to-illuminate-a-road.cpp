class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark existing bulb coverage
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int coverage = 0;
        int extraRight = -1;

        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            // Covered by an existing bulb or an additional bulb
            if (coverage > 0 || i <= extraRight) {
                continue;
            }

            // Place additional bulb at i + 1 (or n - 1)
            int pos = min(i + 1, n - 1);
            ans++;

            extraRight = min(n - 1, pos + 1);
        }

        return ans;
    }
};