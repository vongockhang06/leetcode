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
    ListNode* swapPairs(ListNode* head) {
        if (!head || !head->next) return head;
        ListNode* odd=head;
        ListNode*even=head->next;
        ListNode*res;
        ListNode* prev=NULL;
        while(odd && even){
            if(odd==head){
                odd->next=even->next;
                even->next=odd;
                res=even;
                prev=odd;
            }
            else{
                prev->next=even;
                odd->next=even->next;
                even->next=odd;
                prev=odd;
            }
            ListNode*temp=odd;
            odd=even;
            even=temp;
            odd = odd->next->next;
            if(odd && odd->next) even=odd->next;
            else break;
        }
        return res;
    }
};