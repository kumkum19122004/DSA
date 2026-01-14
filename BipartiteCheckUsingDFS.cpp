#include<iostream>
#include<vector>
#include<queue>
using namespace std;
bool check(int i,int color,vector<vector<int>>& adj,vector<int> &col){
    col[i]=color;
    for(int v:adj[i]){
        if(col[v]==-1){
            if(!check(v,!color,adj,col)){
                return false;
            }
        }else if(col[v]==color){
            return false;
        }
    }
    return true;
}
 bool isBipartite(vector<vector<int>>& adj) {
        int V=adj.size();

        vector<int> col(V,-1);
        for(int i=0;i<V;i++){
            if(col[i]==-1){
                if(!check(i,0,adj,col)){
                    return false;
                }
            }
        }
         return true;
    }
    int main(){
        vector<vector<int>> graph = {{1,3},{0,2},{1,3},{0,2}};
        cout<<isBipartite(graph)<<endl;
    }