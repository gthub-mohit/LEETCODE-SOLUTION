/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : delete-the-middle-node-of-a-linked-list                     ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 22, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/submissions/2222528549/║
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
    ListNode* deleteMiddle(ListNode* head) {
        if(head == nullptr || head->next == nullptr)return nullptr;
        ListNode * fast= head;
        ListNode * slow = head;
        ListNode * prev = nullptr;
        while(fast!=nullptr && fast->next!=nullptr){
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        prev->next=slow->next;
        delete(slow);
        return head;
    }
};