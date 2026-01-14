#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
int n = mat[0].size();
        vector<vector<int>> ans(m,vector<int>(n,-1));
        vector<vector<bool>> vis(m,vector<bool>(n,false));

        queue<pair<pair<int,int>,int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]==0){
                    vis[i][j]=true;
                    q.push({{i,j},0});
                }
            }
        }

        while(q.size()>0){
            int i=q.front().first.first;
            int j=q.front().first.second;
            int dist=q.front().second;
            q.pop();
            ans[i][j]=dist;
            if(i+1<m && !vis[i+1][j]){
                vis[i+1][j]=true;
                q.push({{i+1,j},dist+1});
            }
            if(j-1>=0 && !vis[i][j-1]){
                vis[i][j-1]=true;
                q.push({{i,j-1},dist+1});
            }
            if(i-1>=0 && !vis[i-1][j]){
                vis[i-1][j]=true;
                q.push({{i-1,j},dist+1});
            }
            if(j+1<n && !vis[i][j+1]){
                vis[i][j+1]=true;
                q.push({{i,j+1},dist+1});
            }
        }
        return ans;
    }
    int main(){
       vector<vector<int>> mat = {{0,0,0},{0,1,0},{1,1,1}};
       vector<vector<int>> ans=updateMatrix(mat);
       for(int i=0;i<ans.size();i++){
            for(int j=0;j<ans[0].size();j++){
                cout<<ans[i][j]<<" ";
            }
            cout<<endl;
        }
    }