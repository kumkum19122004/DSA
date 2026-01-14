#include<iostream>
#include<unordered_map>
#include<stack>
#include<vector>
using namespace std;
vector<int> NG(vector<int>& arr){
    stack<int> s;
    vector<int> ans(arr.size(),0);
    for(int i=arr.size()-1;i>=0;i--){
        while(s.size()>0 && s.top()<=arr[i]){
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
vector<int> LeetcodeNG(vector<int>& nums1,vector<int>& nums2){
    stack<int> s;
    unordered_map<int,int> m;
    vector<int> ans(nums1.size(),0);
    for(int i=nums2.size()-1;i>=0;i--){
        while(s.size()>0 && s.top()<=nums2[i]){
            s.pop();
        }
        if(s.empty()){
            m[nums2[i]]=-1;
        }
        else{
            m[nums2[i]]=s.top();
        }
        s.push(nums2[i]);
    }
    for(int i=0;i<nums1.size();i++){
        ans[i]=m[nums1[i]];
    }
    return ans;
}

int main(){
    // vector<int> arr={6,8,0,1,3};
    // vector<int> ans=NG(arr);
    // for(int val:ans){
    //     cout<<val<<" ,";
    // }
    // cout<<endl;
    vector<int> nums1={4,1,2};
    vector<int> nums2={1,3,4,2};
vector<int> ans=LeetcodeNG(nums1,nums2);
    for(int val:ans){
        cout<<val<<" ";
    }
    cout<<endl;
}