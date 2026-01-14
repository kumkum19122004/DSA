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
Node* newRight=NULL;
void flatten(Node* root){
    if(root==NULL){
        return;
    }
    flatten(root->right);
    flatten(root->left);
    root->left=NULL;
    root->right=newRight;
    newRight=root;
}
int main(){
    vector<int> preOrder={1,2,3,-1,-1,4,-1,-1,5,-1,6,-1,-1};
    Node* root=buildTree(preOrder);
    flatten(root);
    Node* temp=root;
    while(temp!=NULL){
        cout<<temp->data<<" ";
         temp=temp->right;
    }
    cout<<endl;
    cout<<root->left<<endl;

}