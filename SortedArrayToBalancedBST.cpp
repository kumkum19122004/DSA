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
void InOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraverse(root->left);
     cout<<root->data<<" ";
    InOrderTraverse(root->right);
}
Node* helper(vector<int> arr,int l,int r){
if(l>r){
    return NULL;
}
    int mid=l+(r-l)/2;
 Node* root=new Node(arr[mid]);
 root->left=helper(arr,l,mid-1);
  root->right=helper(arr,mid+1,r);
  return root;
}
Node* SortedarrayToBST(vector<int> arr){
    return helper(arr,0,arr.size()-1);
}
int main(){
    vector<int> arr={-10,-3,0,5,9};
    Node* root=SortedarrayToBST(arr);
      InOrderTraverse(root);
  
    cout<<endl;
}