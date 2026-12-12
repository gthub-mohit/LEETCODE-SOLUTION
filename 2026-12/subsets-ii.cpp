/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : subsets-ii                                                  ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 12, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/subsets-ii/submissions/2215346036/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    void find(int index , int sum , int n , vector<int>&nums , vector<int>& subset , vector<vector<int>>&ans){
        if(index==n){
            // subset.push_back(nums[index]);
            ans.push_back(subset);
            return;
        }
        subset.push_back(nums[index]);
        find(index+1 , sum+nums[index], n , nums , subset , ans);
        subset.pop_back();
        int i=index+1;
        while(i<n && nums[i]==nums[index]) {
            i++;
        }
        find(i , sum , n , nums , subset , ans);
    }
    vector<vector<int> > subsetsWithDup(vector<int>& nums) {
       int n=nums.size();
       sort(nums.begin(), nums.end());
       vector<int> subset;
       vector<vector<int>> ans;
       find(0, 0 ,  n , nums , subset ,ans);
    //    sort(ans.begin() , ans.end());
       return ans;
    }
};