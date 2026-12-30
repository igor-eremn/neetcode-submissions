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
    void reorderList(ListNode* head) {
        // slow and fast
        // slow moves +1 / fast moves +2
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next){ // will stop in the middle
            slow = slow->next;
            fast = fast->next->next;
        }

        // cut the second half
        ListNode* cur = slow->next;
        slow->next = nullptr;

        // reverse second half
        ListNode* prev = nullptr;
        while (cur){
            ListNode* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }

        // combine both together
        ListNode dummy;
        ListNode* tail = &dummy;
        ListNode* cur_up = head;
        ListNode* cur_dn = prev;
        while (cur_up && cur_dn){
            tail->next = cur_up; cur_up = cur_up->next; tail = tail->next;
            tail->next = cur_dn; cur_dn = cur_dn->next; tail = tail->next;
        }
        tail->next = cur_up;
    }
};
