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
    void reorderList(ListNode* head) {
    // Find middle of list as the problem tries to bring the elements after the middle in reverse order
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast -> next && fast -> next -> next){
          slow = slow -> next;
          fast = fast -> next -> next;
        } 
 // Creating two lists
        ListNode* second = slow -> next;
        slow -> next = nullptr;
        ListNode* curr = second;
        ListNode* prev = nullptr;
 // reversing the second list so that we get the last element in the ll to be in the front
        while(curr){
          ListNode* nextN = curr -> next;
          curr -> next = prev;
          prev = curr;
          curr = nextN;
        }
// Finally merging the linked lists 
        ListNode* first = head;
        second = prev;
        while(second){
            ListNode* temp1 = first -> next;
            ListNode* temp2 = second -> next;

            first -> next = second;
            second -> next = temp1;

            first = temp1;
            second = temp2;
        }

    }
};
