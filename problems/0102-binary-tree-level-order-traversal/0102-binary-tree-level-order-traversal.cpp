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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(!root) return {};
        vector<vector<int>> res;
        queue<TreeNode*> temp;
        temp.push(root);
        int nodecount=1;
        while(!temp.empty()){
            vector<int> store;
            int m = nodecount;
            for(int i=0;i<m;i++){
                TreeNode* n = temp.front();
                temp.pop();
                nodecount--;
                if(n->left) {
                    temp.push(n->left);
                    nodecount++;
                }
                if(n->right){
                    temp.push(n->right);
                    nodecount++;
                } 
                store.push_back(n->val);
            }
            res.push_back(store);
        }
        return res;
    }
};