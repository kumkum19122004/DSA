#include<iostream>
#include<vector>
#include<stack>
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
class BSTiterator{
    public:
    stack<Node*> s;
    void storeLeftNodes(Node* root){
        while(root!=NULL){
            s.push(root);
            root=root->left;
        }
    }
    BSTiterator(Node* root){
     storeLeftNodes(root);
    }
    int next(){
    Node* ans=s.top();
    s.pop();
    storeLeftNodes(ans->right);
    return ans->data;
    }
    bool hasnext(){
        return s.size()>0;
    }
};
int main(){
vector<int> preOrder={7,3,-1,-1,15,9,-1,-1,20,-1,-1};
    Node* root=buildTree(preOrder);
    BSTiterator tr(root);
    cout<<tr.next()<<endl;
    cout<<tr.next()<<endl;
    cout<<tr.next()<<endl;
    cout<<tr.hasnext()<<endl;
    cout<<tr.next()<<endl;
     cout<<tr.hasnext()<<endl;
      cout<<tr.next()<<endl;
     cout<<tr.hasnext()<<endl;
}