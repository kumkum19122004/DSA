#include<iostream>
#include<list>
#include<queue>
using namespace std;

   int RottenOranges(vector<vector<int>> grid){
    queue<pair<pair<int,int>,int>> Q;
    int n=grid.size();
    int m=grid[0].size();
    vector<vector<bool>> vis(n,vector<bool>(m,false));
    
    int ans=0;
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(grid[i][j]==2){
            Q.push({{i,j},0});
            vis[i][j]=true;
        }
    }
   }

    while(Q.size()>0){
        int i=Q.front().first.first;
         int j=Q.front().first.second;
          int time=Q.front().second;
           Q.pop();
          ans=max(ans,time);
        if(i-1>=0 && !vis[i-1][j] && grid[i-1][j]==1){
            Q.push({{i-1,j},time+1});
            vis[i-1][j]=true;
        }
        if(j+1<m && !vis[i][j+1] && grid[i][j+1]==1){
            Q.push({{i,j+1},time+1});
            vis[i][j+1]=true;
        }
        if(i+1<n && !vis[i+1][j] && grid[i+1][j]==1){
            Q.push({{i+1,j},time+1});
            vis[i+1][j]=true;
        }
        if(j-1>=0 && !vis[i][j-1] && grid[i][j-1]==1){
            Q.push({{i,j-1},time+1});
            vis[i][j-1]=true;
        }
    }

    for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(grid[i][j]==1 && !vis[i][j]){
            return -1;
        }
    }
   }
   return ans;
   }

int main(){
     vector<vector<int>> grid={
  {2,1,1},
  {1,1,0 },
  { 0,1,1}
    };

//  vector<vector<int>> grid={
//   {2,0},
//   {0,1}
//     };
cout<<RottenOranges(grid)<<endl;
}