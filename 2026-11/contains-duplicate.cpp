/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : contains-duplicate                                          ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 23, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/contains-duplicate/submissions/2201853804/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int , int> hash;
        for(int k=0;k<n;k++){
            hash[nums[k]]++;
            if(hash[nums[k]]>1)return true;
        }
        return false;
    }
};