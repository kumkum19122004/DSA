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
int Height(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftHt=Height(root->left);
    int rightHt=Height(root->right);
    return (max(leftHt,rightHt)+1);
}
int Count(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftC=Count(root->left);
    int rightC=Count(root->right);
    return (leftC+rightC+1);
}
int Sum(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftS=Sum(root->left);
    int rightS=Sum(root->right);
    return (leftS+rightS+root->data);
}
int main(){
    vector<int> preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<"Height:"<<Height(root)<<endl;
    cout<<"No of Nodes:"<<Count(root)<<endl;
    cout<<"Sum of Nodes:"<<Sum(root)<<endl;
}