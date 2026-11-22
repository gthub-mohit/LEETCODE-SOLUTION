/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : subarray-sum-equals-k                                       ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 22, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/subarray-sum-equals-k/submissions/2201237762/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    int subarraySum(vector<int>& nums, int z) {
        int n=nums.size();
        unordered_map<int , int> mpp;
        int sum=0;
        int ans=0;
        mpp[0]=1;
        for(int k=0;k<n;k++){
            sum+=nums[k];
            ans+=mpp[sum-z];
            mpp[sum]++;
        }
        return ans;
    }
};