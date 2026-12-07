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
        ListNode*prev=NULL;
        ListNode*cur=head;
        ListNode*next=cur->next;
        int count=1;
        ListNode*pioneer=head;
        while(count<n){
            pioneer=pioneer->next;
            count++;
        }
        while(true){
            if(!pioneer->next){
                if(!prev){
                    ListNode* temp=head;
                    head=head->next;
                    temp->next=NULL;
                    return head;
                }
                else{
                    prev->next=next;
                    cur->next=NULL;
                }
                break;
            }
            prev=cur;
            cur=next;
            next=cur->next;
            pioneer=pioneer->next;
        }
        return head;
    }
};