#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int numEnclaves(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));

         queue<pair<int,int>> q;
          for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if(i==0||i==m-1||j==0||j==n-1){
                if (board[i][j] == 1) {
                 vis[i][j] = true;
                 q.push({i,j});
            }
            }
            }
        }

        int neighRow[]={0,1,0,-1};
        int neighCol[]={-1,0,1,0};
        while(q.size()>0){
            int i=q.front().first;
            int j=q.front().second;
            q.pop();
            for(int it=0;it<4;it++){
                int r=i-neighRow[it];
                int c=j-neighCol[it];
                if(r < m && c < n && r >= 0 && c >= 0 && !vis[r][c] && board[r][c] == 1){
                  vis[r][c]=true;
                  q.push({r,c});  
                }
            }
        }
    
        
        int count=0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!vis[i][j] && board[i][j] == 1) {
                    count++;
                }
            }
        }
        return count;
    }
    int main(){
        vector<vector<int>> grid = {{0,1,1,0},{0,0,1,0},{0,0,1,0},{0,0,0,0}};
        cout<<numEnclaves(grid)<<endl;
    }