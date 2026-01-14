#include<iostream>  //Brute Force Approach
#include<vector>
using namespace std;
int MajorElement(vector<int> nums){
    int n=nums.size();
    for(int val:nums){
        int freq=0;
        for(int ele:nums){
            if(val==ele){freq++;}
        }
        if(freq>n/2){
            return val;
        }

    }
    return 0;
}
int main(){
    vector<int> nums={0,0,1,1,2,2,2,2,2};
    int Most=MajorElement(nums);
    cout<<Most<<endl;
    return 0;
}