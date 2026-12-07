/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(!root) return NULL;
        queue<Node*> q;
        q.push(root);
        int nodecount=1;
        while(!q.empty()){
            int temp=nodecount;
            for(int i=0;i<temp;i++){
                Node* n = q.front();
                q.pop();
                nodecount--;
                if(i==temp-1) n->next=NULL;
                else n->next=q.front();
                if(n->left){
                    nodecount++;
                    q.push(n->left);
                }
                if(n->right){
                    nodecount++;
                    q.push(n->right);
                }
            }
        }
        return root;
    }
};