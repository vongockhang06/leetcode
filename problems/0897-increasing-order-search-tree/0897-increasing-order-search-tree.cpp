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
    TreeNode* increasingBST(TreeNode* root) {
       stack<TreeNode*> s;
       TreeNode* head = new TreeNode(0);
       TreeNode* node = head;
       while(root || !s.empty()){
            while(root){
                s.push(root);
                root=root->left;
            }
            TreeNode*temp = s.top();
            s.pop();

            temp->left=NULL;
            node->right=temp;
            node=node->right;

            root=temp->right;
       } 
       return head->right;
    }
};