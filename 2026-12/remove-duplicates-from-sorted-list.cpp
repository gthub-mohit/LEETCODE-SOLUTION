/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : remove-duplicates-from-sorted-list                          ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 29, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/remove-duplicates-from-sorted-list/submissions/2227605167/?envType=problem-list-v2&envId=linked-list║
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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==nullptr || head->next==nullptr)return head;
        ListNode * temp =head;
        while(temp->next!=nullptr){
            ListNode * next = temp->next;
            if(temp->val==next->val){
                temp->next=next->next;
                next->next=nullptr;
                next=temp->next;
            }
            else temp=temp->next;
        }
        return head;
    }
};