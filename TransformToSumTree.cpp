#include<iostream>
#include<vector>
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
void preOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preOrderTraverse(root->left);
    preOrderTraverse(root->right);
}
int SumTree(Node* root){
    if(root==NULL){
        return 0;
    }
  int leftSum=SumTree(root->left);
  int rightSum=SumTree(root->right);
  root->data+=leftSum+rightSum;
  return root->data;
}
int main(){
vector<int> preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
Node* root=buildTree(preorder);
preOrderTraverse(root);
cout<<endl;
SumTree(root);
preOrderTraverse(root);
}