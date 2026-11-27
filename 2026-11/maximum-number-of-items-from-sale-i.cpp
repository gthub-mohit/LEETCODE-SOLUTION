/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : maximum-number-of-items-from-sale-i                         ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 28, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/maximum-number-of-items-from-sale-i/submissions/2204765836/?envType=daily-question&envId=2026-11-27║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */


class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> dp(budget + 1, -1000000);
        dp[0] = 0;

        for(int i = 0; i < n; i++) {
            int p = items[i][1];
            int c = 0;

            for(int j = 0; j < n; j++) {
                if(i != j && items[j][0] % items[i][0] == 0)
                    c++;
            }

            vector<int> ndp = dp;

            for(int r = 0; r < p && r <= budget; r++) {
                int best = -1000000;

                for(int b = r; b <= budget; b += p) {
                    if(b >= p && dp[b-p] != -1000000)
                        best = max(best, dp[b-p] - (b-p)/p);

                    if(best != -1000000)
                        ndp[b] = max(ndp[b], b/p + c + best);
                }
            }

            dp = ndp;
        }

        int ans = 0;

        for(int i = 0; i <= budget; i++)
            ans = max(ans, dp[i]);

        return ans;
    }
};
