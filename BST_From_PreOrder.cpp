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
void preOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
      cout<<root->data<<" ";
    preOrderTraverse(root->left);
    preOrderTraverse(root->right);
}
  void InOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraverse(root->left);
     cout<<root->data<<" ";
    InOrderTraverse(root->right);
}
Node* helper(vector<int>& preorder,int &i,int bound){
    if(i>=preorder.size() || preorder[i]>=bound){
        return NULL;
    }
    Node* root=new Node(preorder[i++]);
    root->left=helper(preorder,i,root->data);
    root->right=helper(preorder,i,bound);
    return root;
}
Node* BSTfromPreorder(vector<int>& preorder){
    int i=0;
    return helper(preorder,i,INT_MAX);
}
int main(){
    vector<int> preOrder={6,3,1,4,8,9};
    Node* root=BSTfromPreorder(preOrder);
    preOrderTraverse(root);
    cout<<endl;
    InOrderTraverse(root);
}