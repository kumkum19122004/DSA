#include<iostream>  
#include<vector>
#include <climits>
using namespace std;
vector<int> SpiralOrder(vector<vector<int>> &mat){
    vector<int> ans;
    int m = mat.size(), n = mat[0].size();
    int sRow=0 , sCol=0, eRow=m-1 , eCol=n-1;
    while(sRow<=eRow && sCol<=eCol){
        for(int j=sCol;j<=eCol;j++){
            ans.push_back(mat[sRow][j]);
        }
        for(int i=sRow+1;i<=eRow;i++){
            ans.push_back(mat[i][eCol]);
        }
        for(int j=eCol-1;j>=sCol;j--){
            if(sRow==eRow){
                break;
            }
            ans.push_back(mat[eRow][j]);
        }
        for(int i=eRow-1;i>=sRow+1;i--){
            if(sCol==eCol){
                break;
            }
            ans.push_back(mat[i][sCol]);
        }
        sRow++;eRow--;sCol++;eCol--;
    }
    return ans;
}
int main(){
 vector<vector<int>> mat ={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
 vector<int> result=SpiralOrder(mat);
 for(int i=0;i<mat.size();i++){
    for(int j=0;j<mat[0].size();j++){
        cout<<mat[i][j]<<" ";
    }
    cout<<endl;
 }
 cout<<endl;
 for(int i=0;i<result.size();i++){
    cout<<result[i]<<" ";
 }
}