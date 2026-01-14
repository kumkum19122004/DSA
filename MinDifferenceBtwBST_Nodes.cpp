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
Node* previous=NULL;  //Bahar kyunki har baar update karna h chahe left jayein ya right if possible
int MinDiffBST(Node* root){
    if(root==NULL){
        return INT_MAX;
    }
    int ans=INT_MAX;
    if(root->left!=NULL){
        int leftMin=MinDiffBST(root->left);
        ans=min(ans,leftMin);
    }
    if(previous!=NULL){
        ans=min(ans,root->data-previous->data);
    }
    previous=root;
    if(root->right!=NULL){
        int rightMin=MinDiffBST(root->right);
        ans=min(ans,rightMin);
    }
    return ans;
}
int main(){
    vector<int> preOrder={83,62,42,-1,52,-1,-1,82,-1,-1,88,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<MinDiffBST(root)<<endl;
}