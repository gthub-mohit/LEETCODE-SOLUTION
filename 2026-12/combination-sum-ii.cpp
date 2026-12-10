/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : combination-sum-ii                                          ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 10, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/combination-sum-ii/submissions/2213920708/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    void findcombo(int index, vector<int>& candidates, int target, vector<int>& combo, vector<vector<int>>& ans) {
        if(target == 0){
            ans.push_back(combo);
            return;
        }

        if(index == candidates.size()) return;

        if(candidates[index] <= target){
            combo.push_back(candidates[index]);
            findcombo(index+1, candidates, target-candidates[index], combo, ans);
            combo.pop_back();
        }

        while(index+1 < candidates.size() && candidates[index] == candidates[index+1]){
            index++;
        }

        findcombo(index+1, candidates, target, combo, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combo;

        sort(candidates.begin(), candidates.end());

        findcombo(0, candidates, target, combo, ans);

        return ans;
    }
};