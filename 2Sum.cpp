#include<iostream>  
#include<vector>
#include <climits>
#include<algorithm>
#include<unordered_map>
using namespace std;

vector<int> BruteForce(vector<int> &arr,int tar){
    int n=arr.size();
    vector<int> ans;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==tar){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
}

vector<int> BetterApproach(vector<int> &arr,int tar){ //sort karne se actual indices bhi change ho jaa rhe h
    vector<int> ans;
    sort(arr.begin(),arr.end());
    int st=0,end=arr.size()-1;
    while(st<end){
        if(ans[st]+arr[end]==tar){
            ans.push_back(st);
                ans.push_back(end);
                break;
        }
        if(tar>arr[st]+arr[end]){
            st++;
        }else{
            end--;
        }
    }
    return ans;
}
vector<int> FindSum(vector<int> &arr,int tar){
    vector<int> ans;
    unordered_map<int,int> m;
    for(int i=0;i<arr.size();i++){
        int first=arr[i];
        int second=tar-first;
        if(m.find(second)!=m.end()){
            ans.push_back(i);
                ans.push_back(m[second]);
                break;
        }
        m[first]=i;
    }
    return ans;
}
int main(){
    int tar=13;
   vector<int> arr={2,11,5,7,6,12};  // exists only one such pair whose sum is equal to the target
    vector<int> ans=FindSum(arr,tar);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
}