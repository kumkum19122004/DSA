#include <iostream>
#include <algorithm>
using namespace std;

struct Road {
    int u, v, cost;
};

// Simple Union-Find using arrays
int parent[100]; // assuming max 100 cities

int find(int city) {
    if(parent[city] == city) return city;
    return parent[city] = find(parent[city]);
}

bool connect(int u, int v) {
    int pu = find(u);
    int pv = find(v);
    if(pu == pv) return false; // already connected
    parent[pv] = pu;           // merge sets
    return true;
}

int main() {
    int n, m; // n = number of cities, m = number of roads
    cin >> n >> m;

    Road roads[100]; // assuming max 100 roads
    for(int i = 0; i < m; i++) {
        cin>>roads[i].u>>roads[i].v>>roads[i].cost;
    }

    // Initialize parent array
    for(int i = 1; i <= n; i++) parent[i] = i;

    // Sort roads by c
 sort(roads, roads + m, [](Road a, Road b){ return a.cost < b.cost; });

    int totalCost = 0;
    for(int i = 0; i < m; i++) {
        if(connect(roads[i].u, roads[i].v)) {
            totalCost += roads[i].cost;
        }
    }
}