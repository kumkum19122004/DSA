#include<iostream>
#include<map>
#include<queue>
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
    if(root->data==p->data||root->data==q->data){
        return root;
    }
    Node* leftLCA=LCA(root->left,p,q);
   Node* rightLCA=LCA(root->right,p,q);
    if(leftLCA&&rightLCA){
        return root;
    }else if(leftLCA!=NULL){
        return leftLCA;
    }else{
        return rightLCA;
    }
}
int main(){
    vector<int> preOrder={1,2,-1,-1,3,4,6,-1,-1,-1,5,-1,-1};
    Node* root=buildTree(preOrder);
    Node* p=new Node(6);
     Node* q=new Node(5);
    Node* anc=LCA(root,p,q);
    cout<<anc->data<<endl;
}