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
bool isSameTree(Node* p,Node* q){
    if(p==NULL || q==NULL){
        return p==q;
    }
    bool isleftSame=isSameTree(p->left,q->left);
    bool isRightSame=isSameTree(p->right,q->right);
    return isleftSame&&isRightSame&&(p->data==q->data);
}
bool IsSubtree(Node* root,Node* subroot){
    if(root==NULL || subroot==NULL){
        return root==subroot;
    }
    if(root->data==subroot->data && isSameTree(root,subroot)){
        return true;
    }
    return IsSubtree(root->left,subroot) || IsSubtree(root->right,subroot) ;
}
int main(){
    //main function main do tree nhi ban rhe h
    vector<int> preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* p=buildTree(preOrder);
    idx=-1;
    vector<int> preOrder2={1,2,-1,-1,6,4,-1,-1};
    Node* q=buildTree(preOrder2);
    cout<<IsSubtree(p,q)<<endl;
}