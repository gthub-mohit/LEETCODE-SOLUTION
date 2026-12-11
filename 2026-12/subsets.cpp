/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : subsets                                                     ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 11, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/subsets/submissions/2214929677/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */


class Solution {
public:
    void find(int index, vector<int>& nums, int n, vector<int>& subset, vector<vector<int>>& ans) {
        if(index==n){
            ans.push_back(subset);
            return;
        }

        subset.push_back(nums[index]);
        find(index+1, nums, n, subset, ans);

        subset.pop_back();
        find(index+1, nums, n, subset, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int> subset;
        vector<vector<int>> ans;

        find(0, nums, n, subset, ans);

        return ans;
    }
};
