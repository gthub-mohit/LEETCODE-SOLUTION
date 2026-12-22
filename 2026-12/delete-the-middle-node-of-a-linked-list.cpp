/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : delete-the-middle-node-of-a-linked-list                     ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 22, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/submissions/2222505418/║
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
        if(head == nullptr || head->next == nullptr)
            return nullptr;
        int n = 0;
        ListNode* temp = head;
        while(temp != nullptr) {
            n++;
            temp = temp->next;
        }
        temp = head;
        int k = 1;
        while(k < n/2) {
            temp = temp->next;
            k++;
        }
        ListNode* curr = temp->next;
        temp->next = curr->next;
        delete curr;
        return head;
    }
};