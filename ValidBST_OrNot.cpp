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
bool helper(Node* root,Node* min,Node* max){
    if(root==NULL){
        return true;
    }
    if(min!=NULL && root->data<=min->data){
        return false;
    }
    if(max!=NULL && root->data>=max->data){
        return false;
    }

    return helper(root->left,min,root) && helper(root->right,root,max);
}
bool ValidBST(Node* root){
    return helper(root,NULL,NULL);
}
int main(){
    vector<int> preOrder={5,1,-1,-1,7,6,-1,-1,8,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<ValidBST(root)<<endl;
}