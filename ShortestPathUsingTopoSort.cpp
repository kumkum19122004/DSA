#include<iostream>
#include<climits>
#include<vector>
#include<stack>
using namespace std;
void topoSortDFS(int node,vector<vector<pair<int,int>>>& adj,
vector<bool>& vis, stack<int>& st) {

vis[node] = true; 
for (auto it : adj[node]) {
int v = it.first; 
if (!vis[v]) {
topoSortDFS(v, adj, vis, st);
}
}
st.push(node);
}
vector<int> shortestPathInDAG(int n, int m,vector<vector<int>> edges, int src) {
vector<vector<pair<int,int>>> adj(n);
for (int i=0;i<m;i++) {
int u = edges[i][0];
int v = edges[i][1];
int wt = edges[i][2];
adj[u].push_back({v, wt});
}

vector<bool> vis(n, false); 
stack<int> st;

for (int i = 0; i < n; i++) {
if (!vis[i]) {
topoSortDFS(i, adj, vis, st);
}
}

vector<int> dist(n,INT_MAX);
dist[src] = 0; 

while (!st.empty()) {
int u = st.top(); 
st.pop();

if (dist[u] != INT_MAX) {

for (auto neighbor : adj[u]) {
int v = neighbor.first;   
int wt = neighbor.second; 

if (dist[u] + wt < dist[v]) {
dist[v] = dist[u] + wt;
}
}
}
}

return dist;
}

int main() {

int n_nodes_ex1 = 7; // Number of nodes (0-6)
int m_edges_ex1 = 8; // Number of edges

// Edges format: {u, v, weight}
vector<vector<int>> edges_ex1 = {
{6, 4, 2},
{6, 5, 3},
{5, 4, 1},
{4, 0, 3},
{4, 2, 1},
{0, 1, 2},
{2, 3, 3},
{1, 3, 1}
};
int source_ex1 = 4; // Source node for this example (4:06)

vector<int> shortestDistances_ex1 = shortestPathInDAG(n_nodes_ex1, m_edges_ex1, edges_ex1, source_ex1);

cout << "Shortest distances from source node " << endl;
for (int i = 0; i < n_nodes_ex1; i++) {
if (shortestDistances_ex1[i] == INT_MAX) {
cout << "Node " << i << ": Not Reachable"<<endl;
} else {
cout << "Node " << i << ": " << shortestDistances_ex1[i] << endl;
}
}
}