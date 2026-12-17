/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : add-two-numbers                                             ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 17, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/add-two-numbers/submissions/2219042946/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* addTwoNumbers(ListNode* &linkedList1, ListNode* &linkedList2) {
            ListNode * temp1=linkedList1;
            ListNode * temp2=linkedList2;
            ListNode * dummy= new ListNode(-1);
            ListNode* current= dummy;
            int carry=0;
            while(temp1 || temp2){
                int sum=carry;
                if (temp1) sum+= temp1->val;
                if (temp2) sum+= temp2->val;
                ListNode * newnode= new ListNode(sum%10);
                carry=sum/10;
                current->next=newnode;
                current=newnode;
                if(temp1)temp1=temp1->next;
                if(temp2)temp2=temp2->next;
            }
            if(carry){
                ListNode* newnode=new ListNode(carry);
                current->next=newnode;
            }
            return(dummy->next);
        }
};