#include<iostream>
#include<list>
#include<vector>
using namespace std;
void dfs(vector<vector<int>>& isConnected, vector<bool>& vis, int i, int n) {
        vis[i] = true;
        for (int j = 0; j < n; j++) {
            if (isConnected[i][j] == 1 && !vis[j]) {
                dfs(isConnected, vis, j, n);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> vis(n, false);
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(isConnected, vis, i, n);
                count++;
            }
        }
        return count;
    }
    int main(){
        vector<vector<int>> isConnected={{1,1,0},{1,1,0},{0,0,1}};
        cout<<findCircleNum(isConnected)<<endl; 
    }