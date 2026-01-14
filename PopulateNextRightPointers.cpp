#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node* next;
    Node(int val){
        data=val;
        left=right=next=NULL;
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
Node* connect(Node* root){
    if(root==NULL || root->left==NULL){
        return root;
    }
    queue<Node*> q;
    Node* previous=NULL;
    q.push(root);
    q.push(NULL);
    while(q.size()>0){
        Node* curr=q.front();
        q.pop();
      if(curr==NULL){
        if(q.size()==0){
            break;
        }
         q.push(NULL);
      }else{
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
        if(previous!=NULL){
            previous->next=curr;
        }
      }
      previous=curr;
    }
    return root;
}
int main(){
vector<int> preOrder={1,2,4,-1,-1,5,-1,-1,3,6,-1,-1,7,-1,-1};
    Node* root=buildTree(preOrder);
   connect(root);
cout<<root->data<<endl;
cout<<root->left->data<<endl;
cout<<root->left->next->data<<endl;
cout<<root->right->data<<endl;
cout<<root->left->left->data<<endl;
cout<<root->left->left->next->data<<endl;
}