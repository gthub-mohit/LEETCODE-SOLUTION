/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : combination-sum-iii                                         ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 14, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/combination-sum-iii/          ║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    void find(int index , int sum , int k, int n , vector<int>& numbers , vector<int>& combo , vector<vector<int>>&ans){
        if(combo.size()==k){
            if(sum==n)
            ans.push_back(combo);
            return;
            
        }
        if(index==9 || sum>n) return;
        combo.push_back(numbers[index]);
        sort(combo.begin() ,combo.end());
        find(index+1 , sum+numbers[index] , k , n , numbers , combo , ans);
        combo.pop_back();
        find(index+1 , sum , k , n , numbers , combo , ans);
    }
    vector<vector<int> > combinationSum3(int k, int n) {
    	//your code goes here
        vector<int> numbers={1 , 2 , 3 , 4 ,5 , 6 , 7 , 8 , 9};
        vector<int> combo;
        vector<vector<int>> ans;
        find(0 , 0 , k , n , numbers , combo , ans);
        return ans;
    }
};