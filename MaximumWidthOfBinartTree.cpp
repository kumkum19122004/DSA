#include<iostream>
#include<map>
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
int WidthOfBT(Node* root){
    queue<pair<Node*,int>> q;
    int maxWidth=0;
    q.push({root,0});
    while(q.size()>0){
        int currLevelSize=q.size();
        int stIdx=q.front().second;
        int endIdx=q.back().second;
        maxWidth=max(maxWidth,endIdx-stIdx+1);
        for(int i=0;i<currLevelSize;i++){
            auto curr=q.front();
            q.pop();
            if(curr.first->left!=NULL){
                q.push({curr.first->left,curr.second*2+1});
            }
            if(curr.first->right!=NULL){
                q.push({curr.first->right,curr.second*2+2});
            }
        }
    }
    return maxWidth;
}
int main(){
    vector<int> preOrder={1,3,5,6,-1,-1,-1,-1,2,-1,9,7,-1,-1,-1};
    Node* root=buildTree(preOrder);
    cout<<WidthOfBT(root)<<endl;
}