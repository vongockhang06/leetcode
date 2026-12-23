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
    ListNode* partition(ListNode* head, int x) {
        if (!head || !head->next) return head;

        ListNode* first_node_ge = nullptr;
        ListNode* dummy1 = nullptr;
        ListNode* dummy2 = nullptr;

        if (head->val >= x) {
            first_node_ge = head;
            dummy2 = first_node_ge;
            head = nullptr;
        } else {
            dummy1 = head;
        }

        ListNode* temp = dummy2 ? dummy2->next : dummy1->next;
        if (dummy1) dummy1->next = nullptr;
        if (dummy2) dummy2->next = nullptr;

        while (temp) {
            ListNode* next_node = temp->next;
            temp->next = nullptr;

            if (temp->val >= x) {
                if (!first_node_ge) {
                    first_node_ge = temp;
                    dummy2 = first_node_ge;
                } else {
                    dummy2->next = temp;
                    dummy2 = temp;
                }
            } else {
                if (!head) {
                    head = temp;
                    dummy1 = head;
                } else {
                    dummy1->next = temp;
                    dummy1 = temp;
                }
            }
            temp = next_node;
        }

        if (!head) return first_node_ge;
        dummy1->next = first_node_ge;
        return head;
    }
};