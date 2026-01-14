#include<iostream>  
#include<vector>
using namespace std;
pair<int,int> Find(int mat[][3],int row,int col,int key){
    pair<int,int> ans;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(mat[i][j]==key){
                ans={i,j};
                return ans;
            }
        }
    }
    ans={-1,-1};
    return ans;
}
int main(){

    int mat[3][3]={{2,4,6},{8,10,12},{14,16,18}};
    int row=3,col=3,key=4;
    pair<int,int> result=Find(mat,row,col,key);
    cout<<result.first<<" "<<result.second<<endl;
    // int mat[3][2]={{1,2},{3,4},{5,6}};
    // int key=7,row=3,col=2;
    // bool find=false;
    // for(int i=0;i<row;i++){
    //     for(int j=0;j<col;j++){
    //         if(mat[i][j]==key){
    //             cout<<"Found"<<endl;
    //             find=true;
    //           break;
    //         }
    //     }
    //     if(find)break;
    //     }
    
    // if(!find){
    // cout<<"Not Found"<<endl;
    // }
    return 0;
}