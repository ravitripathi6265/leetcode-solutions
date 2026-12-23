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
struct ListNode *reverse(struct ListNode *head){
     ListNode *curr = head;
     ListNode * prev = NULL;
    while(curr != NULL){
        struct ListNode * next = curr ->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
 }
 
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1 = reverse(l1);
        l2 = reverse(l2);
        ListNode *t1 = l1;
        ListNode*t2 = l2;
        ListNode *head = NULL;
        int c = 0;
        ListNode*t = NULL;
        while(t1!= NULL && t2 != NULL){
            int sum = t1->val + t2->val +c;
            int s = sum%10;
             c = sum/10;
             if(head == NULL){
                 head = new ListNode(s);
                 t = head;

             }
             else {
                t->next = new ListNode(s);
                t = t->next;
             }
             t1 = t1->next;
             t2 = t2->next;
        }
        while(t1!= NULL){
                 int sum = t1->val +c;
            int s = sum%10;
             c = sum/10;
             if(head == NULL){
                 head = new ListNode(s);
                 t = head;

             }
             else {
                t->next = new ListNode(s);
                t = t->next;
             }
             t1 = t1->next;
             
        }
        while(t2!= NULL){
                 int sum = t2->val +c;
            int s = sum%10;
             c = sum/10;
             if(head == NULL){
                 head = new ListNode(s);
                 t = head;

             }
             else {
                t->next = new ListNode(s);
                t = t->next;
             }
             
             t2 = t2->next;
        }
        if(c){
            t->next = new ListNode(c);
        }
        head = reverse(head);
        return head;

    }
};