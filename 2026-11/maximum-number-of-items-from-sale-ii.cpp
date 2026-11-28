/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : maximum-number-of-items-from-sale-ii                        ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 28, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/maximum-number-of-items-from-sale-ii/submissions/2205329940/?envType=daily-question&envId=2026-11-28║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        int n = items.size();
        int mx = 0, mn = INT_MAX;

        for(int i=0;i<n;i++)
        {
            mx = max(mx,items[i][0]);
            mn = min(mn,items[i][1]);
        }

        vector<int> freq(mx+1,0),cnt(mx+1,0);

        for(int i=0;i<n;i++)
            freq[items[i][0]]++;

        for(int i=1;i<=mx;i++)
        {
            for(int j=i;j<=mx;j+=i)
                cnt[i] += freq[j];
        }

        sort(items.begin(),items.end(),[](vector<int>& a, vector<int>& b){
            return a[1]<b[1];
        });

        long long ans = 0;

        for(int i=0;i<n;i++)
        {
            int f = items[i][0];
            int p = items[i][1];

            if(p > 2LL*mn)
                break;

            int gain = cnt[f]-1;
            int take = min(gain,budget/p);

            ans += 2LL*take;
            budget -= take*p;
        }

        ans += budget/mn;

        return ans;
    }
};