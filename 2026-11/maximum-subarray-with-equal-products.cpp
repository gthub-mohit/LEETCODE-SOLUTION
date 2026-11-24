/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : maximum-subarray-with-equal-products                        ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 24, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/maximum-subarray-with-equal-products/submissions/2202652204/?envType=daily-question&envId=2026-11-24║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n=nums.size();
        int ans=min(n,2);
        for(int k=0;k<n;k++){
            int mask=0;
            for(int j=k;j<n;j++){
                int x=nums[j];
                int temp=0;
                if(x%2==0) temp|=1;
                if(x%3==0) temp|=2;
                if(x%5==0) temp|=4;
                if(x%7==0) temp|=8;
                if((mask&temp)!=0) break;
                mask|=temp;
                ans=max(ans,j-k+1);
            }
        }
        return ans;
    }
};