#include<iostream>
#include<vector>
#include<climit>
using namespace std;
vector<int> shortestPath(int n, vector<vector<int>>& adj, int src) {
    vector<int> dist(n, -1);
    queue<int> q;

    dist[src] = 0;
    q.push(src);

    while(!q.empty()) {
        int u = q.front(); q.pop();

        for(int v : adj[u]) {
            if(dist[v] == -1) {        // not visited
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return dist;   
}

//IF EDGES ARE GIVEN

    vector<int> shortestPathBFS(int V, vector<vector<int>> &edges, int src) {
        vector<vector<int>> adj(V);
        for(int it=0;it<edges.size();it++){
            adj[edges[it][0]].push_back(edges[it][1]);
            adj[edges[it][1]].push_back(edges[it][0]);
        }
        vector<int> dist(V,INT_MAX);
        dist[src]=0;
        
        queue<int> q;
        q.push(src);
        
        while(q.size()>0){
            int u=q.front();
            q.pop();
            for(int v:adj[u]){
                if(dist[u]+1<dist[v]){
                    dist[v]=dist[u]+1;
                    q.push(v);
                }
            }
        }
        
        vector<int> ans(V,-1);
        for(int i=0;i<V;i++){
            if(dist[i]!=INT_MAX){
                ans[i]=dist[i];
            }
        }
        
        return ans;
    }