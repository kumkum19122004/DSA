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
void InOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraverse(root->left);
     cout<<root->data<<" ";
    InOrderTraverse(root->right);
}
Node* insert(Node* root,int val){
if(root==NULL){
    return new Node(val);
}
if(val<root->data){
    root->left=insert(root->left,val);
}
if(val>root->data){
    root->right=insert(root->right,val);
}
return root;
}
Node* BuildBST(vector<int> arr){
    Node* root=NULL;
    for(int i=0;i<arr.size();i++){
     root=insert(root,arr[i]);
    }
    return root;
}
bool Search(Node* root,int key){
    if(root==NULL){
        return false;
    }
    if(root->data==key){
        return true;
    }else if(key<root->data){
        return Search(root->left,key);
    }else{
       return Search(root->right,key); 
    }
}
Node* getIS(Node* root){
    while(root->left!=NULL && root!=NULL ){
        root=root->left;
    }
    return root;
}
Node* delNode(Node* root,int val){
    if(root==NULL){
        return NULL;
    }
    if(val<root->data){
        root->left=delNode(root->left,val);
    }else if(val>root->data){
        root->right=delNode(root->right,val);
    }else{
        if(root->left==NULL){
            Node* temp=root->right;
            delete root;
            return temp;
        }
        else if(root->right==NULL){
            Node* temp=root->left;
            delete root;
            return temp;
        }else{
            Node* IS=getIS(root->right);
            root->data=IS->data;
            root->right=delNode(root->right,IS->data);
        }
    }
    return root;
}
int main(){
    // vector<int> preOrder={1,2,3,-1,-1,4,-1,-1,5,-1,6,-1,-1};
    // Node* root=buildTree(preOrder);
    vector<int> arr={3,2,1,5,6,4};
    // InOrderTraverse(root);
    Node* root=BuildBST(arr);
      InOrderTraverse(root);
    cout<<endl;
     cout<<Search(root,8)<<endl;
     root=delNode(root,5);
     InOrderTraverse(root);
}