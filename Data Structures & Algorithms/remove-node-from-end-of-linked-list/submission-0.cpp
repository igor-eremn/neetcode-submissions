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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = 0;
        for (ListNode* p = head; p; p = p->next) size++;
        
        int target = size - n + 1;
        if (target == 1) return head->next;

        int id = 0;
        ListNode* curr = head;
        while (curr){
            id++;
            if (id == target - 1){
                curr->next = curr->next->next;
                break;
            }
            curr = curr->next;
        }

        return head;
    }
};