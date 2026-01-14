#include<iostream>
#include<list>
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
    void printAdjList(){
        for(int i=0;i<V;i++){
            cout<<i<<":";
            for(int neigh:l[i]){
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    Graph g(5); //No of vertices=5
    g.addEdge(0,1);
     g.addEdge(1,2);
      g.addEdge(1,3);
       g.addEdge(2,3);
        g.addEdge(2,4);
        g.printAdjList();
}
// the above implementation is of the Graph
// 0:1 
// 1:0 2 3 
// 2:1 3 4 
// 3:1 2 
// 4:2