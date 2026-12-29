
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges,
                        vector<int>& score) {

        int total = 1 << n;

        vector<int> prereq(n, 0);

        // Build prerequisite masks
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            prereq[v] |= (1 << u);
        }

        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            int pos = __builtin_popcount(mask) + 1;

            // Try selecting the next node
            for (int u = 0; u < n; u++) {

                // Already processed
                if (mask & (1 << u))
                    continue;

                // Check whether all prerequisites are processed
                if ((prereq[u] & mask) != prereq[u])
                    continue;

                int newMask = mask | (1 << u);

                long long profit =
                    dp[mask] + 1LL * score[u] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};
