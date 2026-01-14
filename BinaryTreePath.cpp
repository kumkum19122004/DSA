#include<iostream>
#include<vector>
#include<string>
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
void allPath(Node* root,string path,vector<string>& ans){
    if(root->left==NULL && root->right==NULL){
        ans.push_back(path);
        return;
    }
    if(root->left){
        allPath(root->left,path+"->"+to_string(root->left->data),ans);
    }
    if(root->right){
        allPath(root->right,path+"->"+to_string(root->right->data),ans);
    }
}
vector<string> BinaryTree(Node* root){
    string path=to_string(root->data);
    vector<string> ans;
    allPath(root,path,ans);
    return ans;
}
int main(){
    vector<int> preOrder={1,2,-1,-1,3,4,6,-1,-1,-1,5,-1,-1};
    Node* root=buildTree(preOrder);
    vector<string> ans=BinaryTree(root);
    for(string s:ans){
        cout<<s<<endl;
    }
}
