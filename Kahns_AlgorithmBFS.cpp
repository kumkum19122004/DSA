#include<iostream>
#include<list>
#include<vector>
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
    }
vector<int> TopoSort(){
    vector<int> res;
    vector<int> inDeg(V,0);
    for(int u=0;u<V;u++){
        for(int v:l[u]){
            inDeg[v]++;
        }
    }
    queue<int> Q;
    for(int i=0;i<V;i++){
        if(inDeg[i]==0){
            Q.push(i);
        }
    }
    while(Q.size()>0){
        int curr=Q.front();
        res.push_back(curr);
        Q.pop();
        for(int v:l[curr]){
            inDeg[v]--;
            if(inDeg[v]==0){
                Q.push(v);
            }
        }
    }
    return res;
}
};
int main(){
    Graph g(5); //No of vertices=5
    g.addEdge(0,1);
     g.addEdge(1,2);
      g.addEdge(1,3);
       g.addEdge(2,3);
        g.addEdge(2,4);
       
        vector<int> result=g.TopoSort();
        for(int v:result){
            cout<<v<<" ";
        }
        cout<<endl;
}