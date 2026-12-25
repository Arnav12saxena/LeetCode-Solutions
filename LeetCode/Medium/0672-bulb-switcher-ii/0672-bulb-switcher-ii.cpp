class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<string> ans;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string s(n, '1');

            for (int i = 0; i < 4; i++) {
                if (mask & (1 << i)) {
                    for (int j = 1; j <= n; j++) {

                        if (i == 0 ||
                            (i == 1 && j % 2 == 0) ||
                            (i == 2 && j % 2 == 1) ||
                            (i == 3 && j % 3 == 1)) {

                            s[j - 1] = (s[j - 1] == '1') ? '0' : '1';
                        }
                    }
                }
            }

            ans.insert(s);
        }

        return ans.size();
    }
};