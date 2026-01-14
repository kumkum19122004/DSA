#include<iostream>
#include<stack>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int> NG_II(vector<int> arr){
unordered_map<int,int> m;
stack<int> s;
vector<int> ans;
for(int i=arr.size()-1;i>=0;i--){
if(m.find(arr[i])!=m.end()){
    ans[i]=m[i];
}
else{
    while(s.size()>0 && arr[s.top()]>=arr[i]){
            s.pop();
        }
        ans[i]=s.empty()?-1:s.top();
        s.push(i);
        m[s.top()]=arr[s.top()];
}
}
return ans;
}
int main(){
    vector<int> arr={1,2,3,4,3};
    vector<int> ans=NG_II(arr);
    for(int val:ans){
        cout<<val<<" ,";
    }
    cout<<endl;
}