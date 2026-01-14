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

int Search(vector<int>& inorder,int left,int right,int val){
    for(int i=left;i<=right;i++){
        if(inorder[i]==val){
            return i;
        }
    }
    return -1;
}
Node* helper(vector<int>& preorder,vector<int>& inorder,int& preIdx,int left,int right){
    if(left>right){
        return NULL;
    }
    Node* root=new Node(preorder[preIdx]);
    int inIdx=Search(inorder,left,right,preorder[preIdx]);
     preIdx++;
    root->left=helper(preorder,inorder,preIdx,left,inIdx-1);
    root->right=helper(preorder,inorder,preIdx,inIdx+1,right);
    return root;
}
Node* buildTree(vector<int>& preorder,vector<int>& inorder){
    int preIdx=0;
    return helper(preorder,inorder,preIdx,0,inorder.size()-1);
}
int main(){
    vector<int> preorder={3,9,20,15,7};
    vector<int> inorder={9,3,15,20,7};
    Node* root=buildTree(preorder,inorder);
    cout<<root->right->left->data<<endl;
}