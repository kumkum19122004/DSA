#include<iostream>
#include<vector>
#include <climits>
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
void InOrder(Node* root,vector<int> &arr){
    if(root==NULL){
        return;
    }
    InOrder(root->left);
     arr.push_back(root->data);
    InOrder(root->right);
}
Node* BSTfromsorted(vector<int> arr,int l,int r){
if(l>r){
    return NULL;
}
    int mid=l+(r-l)/2;
 Node* root=new Node(arr[mid]);
 root->left=BSTfromsorted(arr,l,mid-1);
  root->right=BSTfromsorted(arr,mid+1,r);
  return root;
}
Node* merge2BST(Node* root1,Node* root2){
    vector<int> arr1,arr2;
 InOrder(root1,arr1);
 InOrder(root2,arr2);
 vector<int> temp;
 int i=0,j=0;
 while(i<arr1.size() && j < arr2.size()){
    if(arr1[i]<arr2[j]){
        temp.push_back(arr1[i++]);
    }else{
        temp.push_back(arr2[j++]);
    }
 }
 while(i<arr1.size()){
    temp.push_back(arr1[i++]);
 }
 while(j<arr2.size()){
    temp.push_back(arr2[j++]);
 }
 return BSTfromsorted(temp,0,temp.size());
}