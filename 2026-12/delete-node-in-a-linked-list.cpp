/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : delete-node-in-a-linked-list                                ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 20, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/delete-node-in-a-linked-list/submissions/2221202134/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode * new1 =node->next;
        node->val=new1->val;
        node->next=new1->next;
        delete(new1);
    }
};