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
        int mult = 0;
        int num1 = 0;
        int num2 = 0;
        while (l1 != nullptr) {
            num1 += l1->val * std::pow(10, mult);
            l1 = l1->next;
            ++mult; 
        }
        mult = 0;
        while (l2 != nullptr) {
            num2 += l2->val * std::pow(10, mult);
            l2 = l2->next;
            ++mult; 
        }
        int sum = num1 + num2;
        ListNode* digit_node = new ListNode(sum % 10);
        ListNode* curr = digit_node;
        sum /= 10;
        while (sum != 0) {
            curr->next = new ListNode(sum % 10);
            curr = curr->next;
            sum /= 10;
        }
        return digit_node;
    }
};
