/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : stone-removal-game                                          ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : November 27, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/stone-removal-game/submissions/2204170813/?envType=daily-question&envId=2026-11-26║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10)return false;
        int x=10;
        while(n>=x){
            n-=x;
            x--;
        }
        return x%2==1;
    }
};