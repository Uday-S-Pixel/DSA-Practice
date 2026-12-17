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
    ListNode* reverseSegment(ListNode* start, int k) {
        ListNode* prev = nullptr;
        ListNode* curr = start;
        
        while (k > 0) {
            ListNode* nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
            k--;
        }
        
        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if (head == nullptr || k == 1) return head;

        ListNode dummy(0, head);
        ListNode* prevGroupTail = &dummy;

        while (true) {
            ListNode* kthNode = prevGroupTail;
            for (int i = 0; i < k && kthNode != nullptr; i++) {
                kthNode = kthNode->next;
            }
            
            if (kthNode == nullptr) break;

            ListNode* groupStart = prevGroupTail->next;
            ListNode* nextGroupStart = kthNode->next;

            prevGroupTail->next = reverseSegment(groupStart, k);
            groupStart->next = nextGroupStart;

            prevGroupTail = groupStart;
        }

        return dummy.next;
    }
};
