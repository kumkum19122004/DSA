#include<iostream>  
#include<vector>
#include <climits>
using namespace std;
bool SearchInMatrix(vector<vector<int>> mat,int target){
    int m=mat.size();
    int n=mat[0].size();
    int r=0,c=n-1;
    while(r<m && c>=0){
        if(target==mat[r][c]){
            return true;
        }
        else if(target>mat[r][c]){
            r++;
        }else{
            c--;
        }
    }
    return false;
}
int main(){

    vector<vector<int>> mat ={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    int n=71;
    cout<<SearchInMatrix(mat,n)<<endl;
}