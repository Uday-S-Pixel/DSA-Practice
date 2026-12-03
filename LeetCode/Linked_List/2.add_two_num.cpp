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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       int carry = 0;
       ListNode d(0);
       ListNode *dptr = &d;
       while(l1 -> next != nullptr && l2 -> next != nullptr){
        if(l1 -> val + l2 -> val > 10){
           carry = l1 -> val + l2 -> val / 10;
           dptr -> next = new ListNode(l1 -> val + l2 -> val % 10);
        }
        else{
            dptr -> next = new ListNode(l1 -> val + l2 -> val + carry);
            carry = 0;
        }
        l1 = l1 -> next;
        l2 = l2 -> next;
       }
       
    }
};
