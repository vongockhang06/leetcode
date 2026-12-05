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
    // void helper(TreeNode*root, vector<int>&res){
    //     if(!root) return;
    //     helper(root->left,res);
    //     res.push_back(root->val);
    //     helper(root->right,res);
    // }
    // vector<int> inorderTraversal(TreeNode* root) {
    //     vector<int>res;
    //     helper(root,res);
    //     return res;
    // }
    vector<int> inorderTraversal(TreeNode* root) {
        stack<TreeNode*> temp;
        vector<int> res;
        while(root || !temp.empty()){
            while(root){
                temp.push(root);
                root=root->left;
            }
            root=temp.top();
            temp.pop();
            res.push_back(root->val);
            root=root->right;
        }
        return res;
    }
};