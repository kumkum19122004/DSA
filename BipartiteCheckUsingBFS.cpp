#include<iostream>
#include<vector>
#include<queue>
using namespace std;
bool check(int i,vector<vector<int>>& adj,vector<int> &col){
        queue<int> q;
        q.push(i);
        col[i]=0;
        while(q.size()>0){
            int u=q.front();
            q.pop();
            for(int v:adj[u]){
                if(col[v]==-1){
                    col[v] = !col[u];
                    q.push(v);
                }else if(col[u]==col[v]){
                        return false;
                }
            }
        }
        return true;
}
    bool isBipartite(vector<vector<int>>& adj) {
        int V=adj.size();

        vector<int> col(V,-1);
        for(int i=0;i<V;i++){
            if(col[i]==-1){
                if(!check(i,adj,col)){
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