#include<iostream>  
#include<vector>
#include <climits>
using namespace std;
bool SearchInRow(vector<vector<int>> mat,int target,int row){
     int n=mat[0].size();
     int st=0 ,end=n-1;
     while(st<=end){
        int mid=st+(end-st)/2;
        if(target==mat[row][mid]){
            return true;
        }else if(target>mat[row][mid]){
            st=mid+1;
        }else{
            end=mid-1;
        }
     }
     return false;
}
bool SearchInMatrix(vector<vector<int>> mat,int target){
    int m=mat.size();
    int n=mat[0].size();
    int startRow=0 , endRow=n-1;
    while(startRow<=endRow){
        int midRow=startRow+(endRow-startRow)/2;
        if(target>=mat[midRow][0] && target<=mat[midRow][n-1]){
            return SearchInRow(mat,target,midRow);
        }
        else if(target>mat[midRow][n-1]){
            startRow=midRow+1;
        }else{
            endRow=midRow-1;
        }
    }
    return false;
}

int main(){

    vector<vector<int>> mat ={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    int n=7;
    cout<<SearchInMatrix(mat,n)<<endl;
}