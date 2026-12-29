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
    ListNode* deleteDuplicates(ListNode* head) {
        if(!head || !head->next) return head;
        bool duplicate_start=false;
        while(true){
            while(head && head->next && head->val==head->next->val){
            head=head->next;
            duplicate_start=true;
            }
            if(duplicate_start) head=head->next;
            if(!head || !head->next) return head;
            if(head && head->next && head->val==head->next->val) continue;
            else break;
        }
        



        ListNode* cur=head->next;
        ListNode* prev=head;
        bool duplicate=false;
        while(cur){
            while(cur && cur->next && cur->next->val==cur->val) {
                cur=cur->next;
                duplicate=true;
                if(!cur || !cur->next){
                    cur=NULL;
                    prev->next=NULL;
                    return head;
                }
            }
            if(duplicate){
                cur=cur->next;
                duplicate=false;
            }
            // Continuous duplicate
            if(cur->next && cur->next->val==cur->val) continue;
            prev->next=cur;
            prev=cur;
            if(cur)
                cur=cur->next;
        }
        return head;
    }
};