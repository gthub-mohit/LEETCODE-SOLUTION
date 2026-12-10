/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : combination-sum                                             ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 10, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/combination-sum/submissions/2213903905/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    void findcombo(int index, vector<int>& candidates, int target, vector<int>& combo, vector<vector<int>>& ans) {
        if(index == candidates.size()){
            if(target == 0){
                ans.push_back(combo);
            }
            return;
        }

        if(candidates[index] <= target){
            combo.push_back(candidates[index]);
            findcombo(index, candidates, target-candidates[index], combo, ans);
            combo.pop_back();
        }

        findcombo(index+1, candidates, target, combo, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combo;

        findcombo(0, candidates, target, combo, ans);

        return ans;
    }
};