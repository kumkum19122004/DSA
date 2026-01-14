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
void preOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preOrderTraverse(root->left);
    preOrderTraverse(root->right);
}
void InOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    InOrderTraverse(root->left);
     cout<<root->data<<" ";
    InOrderTraverse(root->right);
}
void postOrderTraverse(Node* root){
    if(root==NULL){
        return;
    }
    postOrderTraverse(root->left);
    postOrderTraverse(root->right);
     cout<<root->data<<" ";
}
void LevelOrderSameLine(Node* root){
      queue<Node*> q;
      q.push(root);
      while(q.size()>0){
        Node* curr=q.front();
        q.pop();
        cout<<curr->data<<" ";
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
        
      }
      cout<<endl;
}

void LevelOrderDifferentLine(Node* root){
      queue<Node*> q;
      q.push(root);
      q.push(NULL);
      while(q.size()>0){
        Node* curr=q.front();
        q.pop();
        if(curr==NULL){
            if(!q.empty()){
                cout<<endl;
                 q.push(NULL);
                 continue;
            }else{
                break;
            }
        }
        cout<<curr->data<<" ";
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
        
      }
      cout<<endl;
}
int main(){
    vector<int> preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root=buildTree(preOrder);
       preOrderTraverse(root);
       cout<<endl;
       InOrderTraverse(root);
       cout<<endl;
       postOrderTraverse(root);
       cout<<endl;
       LevelOrderSameLine(root);
       LevelOrderDifferentLine(root);
      return 0;
}