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
        ListNode dummy;
        ListNode* tail = &dummy;
        int carry = 0;

        while (l1 || l2 || carry){ // due to || does not matter if nums are different size
            int sum = carry; // carry from the previos digit calculations
            if (l1){ sum+=l1->val; l1=l1->next;} // add next digit of l1
            if (l2){ sum+=l2->val; l2=l2->next;} // add next digit of l2

            carry = sum / 10; // update carry if sum > 9
            sum = sum % 10; // update sum
            tail->next = new ListNode(sum); // add new node 
            tail = tail->next; // update pointer to tail
        }

        return dummy.next; // return the start of new list
    }
};