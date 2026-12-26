/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : merge-two-sorted-lists                                      ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 26, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/merge-two-sorted-lists/       ║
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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode Dummy(-1);
        ListNode *temp=&Dummy;
        ListNode * p1=list1;
        ListNode * p2=list2;
        while(p1!=nullptr && p2!=nullptr){
            if(p1->val<=p2->val){
                temp->next=p1;
                p1=p1->next;
                temp=temp->next;
            }
            else{
                temp->next=p2;
                p2=p2->next;
                temp=temp->next;
            }
        }
        if(p1){
            while(p1){
                temp->next=p1;
                p1=p1->next;
                temp=temp->next;
            }
        }
        if(p2){
            while(p2){
                temp->next=p2;
                p2=p2->next;
                temp=temp->next;
            }
        }
        return Dummy.next;
    }
};