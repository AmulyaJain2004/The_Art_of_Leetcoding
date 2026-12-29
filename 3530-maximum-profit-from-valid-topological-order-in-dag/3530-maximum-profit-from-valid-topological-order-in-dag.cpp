class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }
        int totalMasks = (1 << n);
        vector<long long> dp(totalMasks, -1);
        dp[0] = 0;
        for (int mask = 0; mask < totalMasks; mask++) {
            if (dp[mask] == -1)
                continue;
            int processed = __builtin_popcount(mask);
            int position = processed + 1;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i))
                    continue;
                if ((mask & prereq[i]) != prereq[i])
                    continue;
                int newMask = mask | (1 << i);
                long long newProfit =
                    dp[mask] + 1LL * score[i] * position;
                dp[newMask] = max(dp[newMask], newProfit);
            }
        }
        return dp[totalMasks - 1];
    }
};