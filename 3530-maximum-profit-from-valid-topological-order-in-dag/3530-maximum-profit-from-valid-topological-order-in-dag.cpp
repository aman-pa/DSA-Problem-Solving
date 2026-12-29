class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (const auto& edge : edges) {
            need[edge[1]] |= (1 << edge[0]);
        }

        int maxMask = 1 << n;
        vector<int> dp(maxMask, -1);
        dp[0] = 0;

        for (int mask = 0; mask < maxMask; ++mask) {
            if (dp[mask] == -1) {
                continue;
            }
            int pos = __builtin_popcount(mask) + 1;
            for (int i = 0; i < n; ++i) {
                if ((mask & (1 << i)) == 0 && (mask & need[i]) == need[i]) {
                    int newMask = mask | (1 << i);
                    dp[newMask] = max(dp[newMask], dp[mask] + score[i] * pos);
                }
            }
        }

        return dp[maxMask - 1];
    }
};
