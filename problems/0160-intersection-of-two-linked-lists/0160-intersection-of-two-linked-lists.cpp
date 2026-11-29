/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int count=0;
        ListNode *ptra=headA;
        ListNode *ptrb=headB;
        while(ptra!=ptrb){
            if(!ptra->next) count++;
            if(count>=2) return NULL;
            ptra=ptra->next?ptra->next:headB;
            ptrb=ptrb->next?ptrb->next:headA;
        }
        return ptra;
    }
};