/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : palindrome-linked-list                                      ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 22, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/palindrome-linked-list/submissions/2222552833/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if(head == nullptr || head->next == nullptr) return true;
        ListNode *fast = head;
        ListNode *slow = head;
        ListNode *prev = nullptr;
        while(fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode *curr;
        if(fast != nullptr) {
            curr = slow->next;
            slow->next = nullptr;
        }
        else {
            curr = slow;
            prev->next = nullptr;
        }
        ListNode *rev = nullptr;
        ListNode *next = nullptr;
        while(curr != nullptr) {
            next = curr->next;
            curr->next = rev;
            rev = curr;
            curr = next;
        }
        ListNode *temp = head;
        while(rev != nullptr) {
            if(temp->val != rev->val)return false;
            temp = temp->next;
            rev = rev->next;
        }
        return true;
    }
};