#include<iostream>
#include<vector>
#include <climits>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=right=NULL;
    }
};
static int idx=-1;
Node* buildTree(vector<int> preOrder){
    idx++;
    if(preOrder[idx]==-1){
        return NULL;
    }
    Node* root=new Node(preOrder[idx]);
    root->left=buildTree(preOrder);
    root->right=buildTree(preOrder);
    return root;
}
Node* LCA(Node* root,Node* p,Node* q){
    if(root==NULL){
        return NULL;
    }
    if(root->data>p->data && root->data>q->data){
        return LCA(root->left,p,q);
    }
    if(root->data < p->data && root->data < q->data){
        return LCA(root->right,p,q);
    }
    else{
        return root;
    }
}
int main(){
    vector<int> preOrder={6,2,0,-1,-1,4,3,-1,-1,5,-1,-1,8,7,-1,-1,9,-1,-1};
    Node* root=buildTree(preOrder);
    Node* p=new Node(6);
     Node* q=new Node(9);
    Node* anc=LCA(root,p,q);
    cout<<anc->data<<endl;
}