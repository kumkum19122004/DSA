#include<iostream>  //Sorting Approach
#include<vector>
#include<algorithm>
using namespace std;
int MajorElement(vector<int> nums){
    int n=nums.size();
    sort(nums.begin(),nums.end());
    int freq=1;int ans;
    for(int i=1;i<n;i++){
        if(nums[i]==nums[i-1]){
            freq++;
        }
        else{
            freq=1;
            ans=nums[i];
        }
        if(freq>n/2){
            return ans;
        }
    }
        return 0;
    }
    int main(){
        vector<int> nums={3,2,3};
        int Most=MajorElement(nums);
        cout<<Most<<endl;
        return 0;
    }