#include<iostream>
#include<stack>
#include<vector>
using namespace std;
void dfs(vector<vector<int>>& prerequisites, int src, vector<bool>& vis,
             stack<int>& s) {
        vis[src] = true;
        for (int i = 0; i < prerequisites.size(); i++) {
            int u = prerequisites[i][1];
            int v = prerequisites[i][0];
            if (u == src) {
                if (!vis[v]) {
                    dfs(prerequisites, v, vis, s);
                }
            }
        }
        s.push(src);
    }

    bool isCycleDFS(int src,vector<bool> &vis,vector<bool> &recPath,      
vector<vector<int>> &prerequisites){                                                
    vis[src]=true;
    recPath[src]=true;
    for(int i=0;i<prerequisites.size();i++){
        int u=prerequisites[i][1];
        int v=prerequisites[i][0];
        if(src==u){
            if(!vis[v]){
                if(isCycleDFS(v,vis,recPath,prerequisites)){
                    return true;
                }
            }else if(recPath[v]){
                return true;
            }
        }
    }
    recPath[src]=false;
    return false;
}

    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        
        vector<int> ans;
        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);
       
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {+
                if(isCycleDFS(i,vis,recPath,prerequisites)){
                    return ans;
                }
            }
        }
      
     for(int i=0;i<n;i++){
        vis[i]=false;
     }
      stack<int> s;
      for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                 dfs(prerequisites, i, vis, s);
                }
            }
        
        while (!s.empty()) {
            ans.push_back(s.top());
            s.pop();
        }
        return ans;
    }
    int main(){
         vector<vector<int>> pre={{1,0},{2,0},{3,1},{3,2}};
         //vector<vector<int>> pre={{1,0},{0,1}};
           vector<int> ans=findOrder(4,pre);
           for(int v:ans){
            cout<<v<<" ";
           }
           cout<<endl;
    }