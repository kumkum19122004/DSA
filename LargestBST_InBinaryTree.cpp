#include<iostream>
#include<vector>
#include<climits>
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
class Info{
    public:
    int min,max,sz;
    Info(int mi,int ma,int size){
        min=mi;
        max=ma;
        sz=size;
    }
};
Info helper(Node* root){
if(root==NULL){
    return Info(INT_MAX,INT_MIN,0);
}
Info left=helper(root->left);
Info right=helper(root->right);
if(root->data > left.max && root->data < right.min){
    int currMin=min(root->data,left.min);
    int currMax=max(root->data,right.max);
    int currSize=left.sz+right.sz+1;
    
    return Info(currMin,currMax,currSize);
}
return Info(INT_MIN,INT_MAX,max(left.sz,right.sz));
}
int LargestBST(Node* root){
    Info ans=helper(root);
    return ans.sz;
}
int main(){
vector<int> preOrder={10,5,1,-1,-1,8,-1,-1,15,-1,7,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<LargestBST(root)<<endl;
}