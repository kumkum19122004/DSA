#include<iostream>
#include<list>
#include<vector>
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
    void DFS(int u,vector<bool> &vis){
        cout<<u<<" ";
        ;
        vis[u]=true;
        for(int v:l[u]){
            if(vis[v]==false){
                DFS(v,vis);
            }
        }
    }
    void DFS_Main(){
        int src=0;
        vector<bool> vis(V,false);
        DFS(src,vis);
        cout<<endl;
    }
};
int main(){
    Graph g(5); //No of vertices=5
    g.addEdge(0,1);
     g.addEdge(1,2);
      g.addEdge(1,3);
        g.addEdge(2,4);
       g.DFS_Main();
}

// 0 -- 1 -- 2 -- 4
//      |             
//      3