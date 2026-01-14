#include<iostream>
#include<vector>
#include<queue>
#include <algorithm>
using namespace std;
   vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V=graph.size();
        vector<int> ans;
        vector<int> indeg(V,0);
        vector<vector<int>> adjRev(V);
        for(int i=0;i<V;i++){
            // i-->v currently
            for(int v:graph[i]){
                adjRev[v].push_back(i);
                indeg[i]++;
            }
        }
        queue<int> q;
        for(int i=0;i<V;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }
        while(q.size()>0){
            int curr=q.front();
            q.pop();
            ans.push_back(curr);
            for(int v:adjRev[curr]){
                indeg[v]--;
                if(indeg[v]==0){
                    q.push(v);
                }
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
    int main(){
       vector<vector<int>> graph = {{1,2},{2,3},{5},{0},{5},{},{}};
        vector<int> result=eventualSafeNodes(graph);
        for(int v:result){
            cout<<v<<" ";
        }
        cout<<endl;
}