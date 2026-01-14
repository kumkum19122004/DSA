#include<iostream>
#include<vector>
#include<set>
using namespace std;void dfs(int row,int col,vector<vector<int>>& grid,vector<vector<bool>>& vis,vector<pair<int,int>>& vec,int baseR,int baseC){
       int m=grid.size();
        int n=grid[0].size();
      vis[row][col]=true;
      vec.push_back({row-baseR,col-baseC});
      int neighR[]={0,1,0,-1};
      int neighC[]={-1,0,1,0};
      
      for(int i=0;i<4;i++){
          int r=row-neighR[i];
          int c=col-neighC[i];
          if(r>=0 && r<m && c>=0 && c<n && !vis[r][c] && grid[r][c]==1){
              dfs(r,c,grid,vis,vec,baseR,baseC);
          }
      }
  } 
    int countDistinctIslands(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        set<vector<pair<int,int>>> st;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    vector<pair<int,int>> vec;
                    dfs(i,j,grid,vis,vec,i,j);
                    st.insert(vec);
                }
            }
        }
        return st.size();
    }
    int main(){
        vector<vector<int>> grid = {{1,1,0,1,1},{1,0,0,0,0},{0,0,0,0,1},{1,1,0,1,1}};
        cout<<countDistinctIslands(grid)<<endl;
    }
    