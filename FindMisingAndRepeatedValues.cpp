#include<iostream>  
#include<vector>
#include <climits>
#include<unordered_set>
using namespace std;

vector<int> Find(vector<vector<int>> &mat){
    unordered_set<int> s;
    vector<int> ans;
    int m=mat.size(), n=mat[0].size();
    int expsum=((n*n)*((n*n)+1))/2;
    int actSum=0;
    int a,b;
    for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                actSum+=mat[i][j];
                if(s.find(mat[i][j])!=s.end()){
                    a=mat[i][j];
                    ans.push_back(a);
                }
               s.insert(mat[i][j]);
            }
    }
    b=expsum+a-actSum;
    ans.push_back(b);
    return ans;
}
int main(){
    // vector<vector<int>> arr={{9,1,7},{8,9,2},{3,4,6}};
    vector<vector<int>> arr={{1,3},{2,2}};
    vector<int> ans=Find(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
}