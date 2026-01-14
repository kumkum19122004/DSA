#include<iostream>
#include<stack>
#include<vector>
using namespace std;
void dfs(vector<vector<int>>& image,int i,int j,int color,int orgColor,int n,int m){
    if(j<0 || i<0 || j>=m || i>=n || image[i][j]!=orgColor || image[i][j]==color){
         return;
    }

        image[i][j]=color;

        dfs(image,i,j-1,color,orgColor,n,m);

        dfs(image,i-1,j,color,orgColor,n,m);
    
        dfs(image,i,j+1,color,orgColor,n,m);
    
        dfs(image,i+1,j,color,orgColor,n,m);
    
   
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        dfs(image,sr,sc,color,image[sr][sc],n,m);
        return image;
    }
    int main(){
         vector<vector<int>> img={{1,1,1},{1,1,0},{1,0,1}};
           vector<vector<int>> ans=floodFill(img,1,1,2);
           for(int i=0;i<ans.size();i++){
            for(int j=0;j<ans[0].size();j++){
                cout<<ans[i][j]<<" ";
            }
            cout<<endl;
           }
           
    }