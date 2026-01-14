#include<iostream>
#include<list>
#include<queue>
using namespace std;
class Graph{
    int V;
    list<int> *l;
    public:
    Graph(int V){
        this->V=V;
        l=new list<int>[V];
    }
    void addEdge(int u,int v){
        l[u].push_back(v);
         l[v].push_back(u);
    }
   bool isCycleBFS(int src,vector<bool> &vis){
    queue<pair<int,int>> Q;
    Q.push({src,-1});
    vis[src]=true;
    while(Q.size()>0){
        int u=Q.front().first;
        int par=Q.front().second;
        Q.pop();
        for(int v:l[u]){
            if(vis[v]==false){
                vis[v]=true;
                Q.push({v,u});
            }else if(v!=par){
                return true;
            }
        }
    }
   return false;
   }
   bool isCycle(){
    vector<bool> vis(V,false);
    for(int i=0;i<V;i++){
        if(!vis[i]){
            if(isCycleBFS(i,vis)){
                return true;
            }
        }
    }
    return false;
   }
};
int main(){
    Graph g(7); //No of vertices=5
    g.addEdge(0,1);
     g.addEdge(1,2);
       g.addEdge(2,3);
        g.addEdge(4,5);
         g.addEdge(4,6);
          g.addEdge(5,6);
       
        cout<<g.isCycle()<<endl;
}