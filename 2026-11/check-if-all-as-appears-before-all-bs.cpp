/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : check-if-all-as-appears-before-all-bs                       ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 22, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/check-if-all-as-appears-before-all-bs/submissions/2201224060/?envType=daily-question&envId=2026-11-22║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    bool checkString(string s) {
        int n=s.length();
        for(int k=0;k<n;k++){
            if(s[k]=='b'){
                for(int j=k;j<n;j++){
                    if(s[j]=='a')return false;
                }
            }
        }
        return true;
    }
};