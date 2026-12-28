/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : rotate-list                                                 ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 28, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/rotate-list/submissions/2226538840/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL)
            return head;

        int n = 1;
        ListNode *last = head;

        while(last->next != NULL) {
            last = last->next;
            n++;
        }

        k = k % n;

        if(k == 0)
            return head;

        last->next = head;

        int steps = n - k;
        ListNode *temp = head;

        while(steps > 1) {
            temp = temp->next;
            steps--;
        }

        head = temp->next;
        temp->next = NULL;

        return head;
    }
};