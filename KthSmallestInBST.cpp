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
int order=0;
int KthSmallest(Node* root,int k){
    if(root==NULL){
        return -1;
    }
    if(root->left!=NULL){
        int leftans= KthSmallest(root->left,k);
        if(leftans!=-1){
            return leftans;
        }
    }
    if(order+1==k){
        return root->data;
    }
    order++;
    if(root->right!=NULL){
        int rightans= KthSmallest(root->right,k);
        if(rightans!=-1){
            return rightans;
        }
    }
    return -1;
}
int main(){
    vector<int> preOrder={83,62,42,-1,52,-1,-1,82,-1,-1,88,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<KthSmallest(root,3)<<endl;
}