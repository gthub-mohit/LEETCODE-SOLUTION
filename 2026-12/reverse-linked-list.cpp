/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : reverse-linked-list                                         ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 16, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/reverse-linked-list/submissions/2218314809/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* current = head;
        ListNode* prev=nullptr;
        while(current!=nullptr){
            ListNode* nextnode=current->next;
            current->next=prev;
            prev=current;
            current=nextnode;
        }
        return prev;
    }
};