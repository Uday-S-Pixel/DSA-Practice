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

// Time Complexity - O(n)
// Space Complexity - O(1)
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        ListNode o(0);
        ListNode e(0);
        bool flag = 1;
        ListNode* eptr = &e;
        ListNode* optr = &o;
        ListNode* curr = head;
        while(curr != nullptr){
            if(flag == 1){
                optr -> next = curr;
                optr = optr -> next;
            }
            else{
                eptr -> next = curr;
                eptr = eptr -> next;
            }
            curr = curr -> next;
            flag = !flag;
        }
        eptr -> next = nullptr;
        optr -> next = o.next;
        return o.next;
    }
};
