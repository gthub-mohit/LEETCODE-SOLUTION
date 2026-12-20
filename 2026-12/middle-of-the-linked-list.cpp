/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : middle-of-the-linked-list                                   ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 20, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/middle-of-the-linked-list/submissions/2221252242/║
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
    ListNode* middleNode(ListNode* head) {
        ListNode * temp = head;
        int count=0;
        while(temp->next!=nullptr){
            count++;
            temp=temp->next;
        }
        temp=head;
        int k=0;
        while(temp->next!=nullptr){
            if(k==(count+1)/2)return temp;
            else temp=temp->next;
            k++;
        }
        return temp;
    }
};