/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : majority-element                                            ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 23, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/majority-element/submissions/2201862587/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin() , nums.end());
        return nums[n/2];
    }
};