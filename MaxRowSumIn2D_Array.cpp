#include<iostream>  
#include<vector>
#include <climits>
using namespace std;
int MaxRowSum(int mat[][3],int row,int col){
    int MaxSum= INT_MIN;
    for(int i=0;i<row;i++){
        int RowSumI=0;
        for(int j=0;j<col;j++){
            RowSumI+=mat[i][j];
        }
        MaxSum=max(MaxSum,RowSumI);
    }
    return MaxSum;
}
int MaxColumnSum(int mat[][3],int row,int col){
    int MaxSum= INT_MIN;
         
             for(int j=0;j<col;j++){
         int ColSumI=0;
       for(int i=0;i<row;i++){
            ColSumI+=mat[i][j];
        }
        MaxSum=max(MaxSum,ColSumI);
    }
    return MaxSum;
}
int main(){

    int mat[4][3]={{2,49,6},{8,10,12},{14,16,18},{20,22,24}};
    int row=4,col=3,key=4;
    cout<<MaxRowSum(mat,row,col)<<endl;
     cout<<MaxColumnSum(mat,row,col)<<endl;
}