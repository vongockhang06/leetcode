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
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    //Method 1: change into array then binary search
    //Method 2: Use two pointer
    ListNode* findMid(ListNode*head){
        ListNode* slow=head, *fast=head, *slow_prev=NULL;
        while(fast && fast->next){
            slow_prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        slow_prev->next=NULL;
        return slow;
    }
    TreeNode* helper(ListNode*head){
        if(!head) return NULL;
        if (head->next == nullptr) return new TreeNode(head->val);
        ListNode*mid=findMid(head);
        TreeNode* root = new TreeNode(mid->val);
        root->left = helper(head);
        root->right = helper(mid->next);
        return root;
    }
    TreeNode* sortedListToBST(ListNode* head) {
        return helper(head);
    }
};