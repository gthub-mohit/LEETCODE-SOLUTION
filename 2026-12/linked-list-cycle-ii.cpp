/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : linked-list-cycle-ii                                        ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 26, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/linked-list-cycle-ii/submissions/2225249899/║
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
    ListNode *detectCycle(ListNode *head) {
        ListNode * fast=head;
        ListNode * slow=head;
        while(fast!=nullptr && fast->next!=nullptr){
            fast=fast->next->next;
            slow=slow->next;
            if(fast==slow)break;
        }
        if(fast==nullptr || fast->next==nullptr)return nullptr;
        fast=head;
        while(fast!=slow){
            fast=fast->next;
            slow=slow->next;
        }
        return fast;
    }
};