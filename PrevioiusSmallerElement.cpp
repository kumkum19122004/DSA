#include<iostream>
#include<unordered_map>
#include<stack>
#include<vector>
using namespace std;
vector<int> NG(vector<int>& arr){
    stack<int> s;
    vector<int> ans(arr.size(),0);
    for(int i=0;i<arr.size();i++){
        while(s.size()>0 && s.top()>=arr[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;
        }
        else{
            ans[i]=s.top();
        }
        s.push(arr[i]);
    }
    return ans;
}
int main(){
    vector<int> arr={6,8,0,1,3};
    vector<int> ans=NG(arr);
    for(int val:ans){
        cout<<val<<" ";
    }
    cout<<endl;
}