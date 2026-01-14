#include<iostream>
#include<list>
#include<vector>
using namespace std;
bool isCycleDFS(int src,vector<bool> &vis,vector<bool> &recPath,      
vector<vector<int>> &pre){                                                
    vis[src]=true;
    recPath[src]=true;
    for(int i=0;i<pre.size();i++){
        int u=pre[i][0];
        int v=pre[i][1];
        if(src==u){
            if(!vis[v]){
                if(isCycleDFS(v,vis,recPath,pre)){
                    return true;
                }
            }else if(recPath[v]){
                return true;
            }
        }
    }
    recPath[src]=false;
    return false;
}
bool canFinish(vector<vector<int>> pre,int n){
   
    vector<bool> vis(n,false);
    vector<bool> recPath(n,false);
     for(int i=0;i<n;i++){
        if(!vis[i]){
            if(isCycleDFS(i,vis,recPath,pre)){
                return false;
            }
        }
     }
     return true;
}
int main(){
vector<vector<int>> pre={{1,0},{2,0},{3,1},{3,2}};
// vector<vector<int>> pre={{1,0},{0,1}};
cout<<canFinish(pre,2)<<endl;
}