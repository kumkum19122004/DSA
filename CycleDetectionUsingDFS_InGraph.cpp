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
    bool isCycleDFS(int u,int par,vector<bool> &vis){
        vis[u]=true;
        for(int v:l[u]){
            if(vis[v]==false){
                if(isCycleDFS(v,u,vis)==true){
                    return true;
                }
            }else if(v!=par){
                return true;
            }
        }
        return false;
    }
    bool isCycle(){
      vector<bool> vis(V,false);
        for(int i=0;i<V;i++){
            if(!vis[i]){
                return isCycleDFS(i,-1,vis);
            }
        }
       return false;
    }
};
int main(){
    Graph g(5); //No of vertices=5
    g.addEdge(0,1);
     g.addEdge(0,2);
      g.addEdge(0,3);
     g.addEdge(1,2);
        g.addEdge(3,4);
       cout<<g.isCycle()<<endl;
}

// 0 -- 1 -- 2 -- 4
//      |             
//      3