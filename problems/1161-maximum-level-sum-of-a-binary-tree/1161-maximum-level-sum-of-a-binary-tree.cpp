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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        int level=1;
        int maxsum=-1e6;
        int countnode=1;
        int res=1;
        q.push(root);
        while(!q.empty()){
            int m=countnode;
            int maxtemp=0;
            for(int i=0;i<m;i++){
                TreeNode* temp = q.front();
                q.pop();
                maxtemp+=temp->val;
                countnode--;
                if(temp->left) {
                    q.push(temp->left);
                    countnode++;
                }
                if(temp->right) {
                    q.push(temp->right);
                    countnode++;
                }
            }
            if(maxtemp>maxsum){
                maxsum=maxtemp;
                res=level;
            }
            level++;
        }

        return res;
    }
};