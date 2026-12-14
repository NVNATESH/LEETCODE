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
        if(root==NULL){
            return root;
        }
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            int k =q.size();
            Node* a = root;
            for(int i=0;i<k;i++){
                if(i==0 && a!=NULL){
                    a = q.front();
                    if(a->left!=NULL){
                        q.push(a->left);
                    }
                    if(a->right!=NULL){
                        q.push(a->right);
                    }
                    q.pop();
                }
                else if(a!=NULL){
                    a ->next = q.front();
                    a = q.front();
                    if(a->left!=NULL){
                        q.push(a->left);
                    }
                    if(a->right!=NULL){
                        q.push(a->right);
                    }
                    q.pop();
                }
            }
            a ->next = NULL;
        }
        return root;
    }
};