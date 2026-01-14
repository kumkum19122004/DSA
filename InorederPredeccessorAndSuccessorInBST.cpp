#include<iostream>
#include<vector>
#include<stack>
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
Node* rightMostInLeftSubtree(Node* root){
    Node* ans;
    while(root!=NULL){
        ans=root;
        root=root->right;
    }
    return ans;
}
Node* leftMostInRightSubtree(Node* root){
    Node* ans;
    while(root!=NULL){
        ans=root;
        root=root->left;
    }
    return ans;
}
vector<int> getPredSucc(Node* root,int key){
    Node* curr=root;
    Node* pred=NULL;
    Node* succ=NULL;
    while(curr!=NULL){
    if(key < curr->data){
        succ=curr;
        curr=curr->left;
    }else if(key > curr->data){
        pred=curr;
        curr=curr->right;
    }else{
        if(curr->left!=NULL){
            pred=rightMostInLeftSubtree(curr->left);
        }
        if(curr->right!=NULL){
            succ=leftMostInRightSubtree(curr->right);
        }
        break;
    }
}
return {pred->data,succ->data};
}
int main(){
    vector<int> preOrder={6,4,1,-1,-1,5,-1,-1,8,7,-1,-1,9,-1,-1};
    Node* root=buildTree(preOrder);
     vector<int> ans=getPredSucc(root,2);
     // For key not found , should also give IS and IP
     for(int val:ans){
        cout<<val<<" ";
     }
}