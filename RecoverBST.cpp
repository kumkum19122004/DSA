#include<iostream>
#include<vector>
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
void InOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraverse(root->left);
     cout<<root->data<<" ";
    InOrderTraverse(root->right);
}
Node* previos=NULL;
Node* first=NULL;
Node* second=NULL;
void findProblem(Node* root){
    if(root==NULL){
        return;
    }
    findProblem(root->left);
    if(previos!=NULL && previos->data > root->data){
        if(first==NULL){
            first=previos;
        }
        second=root;
    }
    previos=root;
    findProblem(root->right);
}
void recoverBST(Node* root){
    findProblem(root);
    swap(first->data,second->data);
}
int main(){
vector<int> preOrder={6,3,1,-1,-1,8,-1,-1,4,-1,9,-1,-1};
    Node* root=buildTree(preOrder);
    InOrderTraverse(root);
    recoverBST(root);
    cout<<endl;
InOrderTraverse(root);
}