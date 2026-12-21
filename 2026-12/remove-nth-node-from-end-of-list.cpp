/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : remove-nth-node-from-end-of-list                            ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 21, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/remove-nth-node-from-end-of-list/║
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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* fast = head;
        for(int k=0;k<n;k++)fast=fast->next;
        if(fast==nullptr)return head->next;
        ListNode* slow= head;
        while(fast->next!=nullptr){
            fast=fast->next;
            slow=slow->next;
        }
        ListNode* Del = slow->next;
        slow->next=slow->next->next;
        delete(Del);
        return head;
    }
};