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
    void helper(TreeNode *root,vector<int>& nums,int temp){
        if(!root) return;
        if(!root->left && !root->right){
            temp=temp*10 + root->val;
            nums.push_back(temp);
            return;
        }
        temp=temp*10+root->val;
        helper(root->left,nums,temp);
        helper(root->right,nums,temp);
    }
    int sumNumbers(TreeNode* root) {
        vector<int> nums;
        helper(root,nums,0);
        int s=0;
        for(int i=0;i<nums.size();i++){
            s+=nums[i];
        }
        return s;
    }
};