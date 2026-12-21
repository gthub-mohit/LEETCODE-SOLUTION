/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : remove-linked-list-elements                                 ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 21, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/remove-linked-list-elements/submissions/2221785090/║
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
    ListNode* removeElements(ListNode* head, int val) {
        if(head==nullptr)return head;
        while(head!=nullptr && head->val==val){
            ListNode *del=head;
            head=head->next;
            delete del;
        }
        ListNode * temp=head;
        while(temp != nullptr && temp->next != nullptr){
            if(temp->next->val==val){
                ListNode * del = temp->next;
                temp->next=del->next;
                delete(del);
            }
            else temp=temp->next;
        }
        return head;
    }
};