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
int ans=0;
int Height(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftHt=Height(root->left);
    int rightHt=Height(root->right);
    ans=max(ans,leftHt+rightHt);
    return (max(leftHt,rightHt)+1);
}
int diameter(Node* root){//O(n*n)
    if(root==NULL){
        return 0;
    }
    int leftDiam=diameter(root->left);
    int rightDiam=diameter(root->right);
    int currDiam=Height(root->left)+Height(root->right);
    return max(max(leftDiam,rightDiam),currDiam);
}
int diameter2(Node* root){
    Height(root);
    return ans;
}
int main(){
    vector<int> preOrder={1,2,-1,-1,3,4,6,-1,-1,-1,5,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<diameter(root)<<endl;
     cout<<diameter2(root)<<endl;

}