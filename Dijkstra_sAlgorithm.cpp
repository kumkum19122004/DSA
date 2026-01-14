#include<iostream>
#include<vector>
#include<queue>
#include<climits>
using namespace std;
class Edge{
    public:
    int v;
    int wt;
    Edge(int v,int wt){
        this->v=v;
        this->wt=wt;
    }
};

void Dij(int src,vector<vector<Edge>> g,int V){
    vector<int> dist(V,INT_MAX);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> >pq;
    dist[src] = 0;
    pq.push({0,src});
    while(pq.size()>0){
        int u=pq.top().second;
        pq.pop();
        for(Edge e:g[u]){
        if(dist[e.v]>dist[u]+e.wt){
            dist[e.v]=dist[u]+e.wt;
            pq.push({dist[e.v],e.v});
        }
    }
    }
    for(int i=0;i<V;i++){
        cout<<dist[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<vector<Edge>> g(4);
    g[0].push_back(Edge(1,2));
    g[0].push_back(Edge(2,4));

    g[1].push_back(Edge(2,1));

    g[2].push_back(Edge(3,2));

    g[3].push_back(Edge(1,3));
    Dij(0,g,4);
}