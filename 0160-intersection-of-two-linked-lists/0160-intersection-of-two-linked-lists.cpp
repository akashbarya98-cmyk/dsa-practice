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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
      ListNode* t=headA;
      ListNode* r=headB;
      int c=0;
      while(true){
        if(t==r) return t;

        t=t->next;
        r=r->next;

        if(r==NULL){
            c++;
            r=headA;
        }
        if(t==NULL){
            t=headB;
        }
        if(c>1)
        return NULL;
      }  
    }
};