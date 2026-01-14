#include<iostream>
#include<vector>
using namespace std;
//ASCENDING ARRAY KE LIYE CODE H
int BinarySearch(vector<int> arr,int target){
    int start=0,end=arr.size()-1;
    while(start<=end){
    int mid=start+(end-start)/2;
    if(target>arr[mid]){
        start=mid+1;
    }
    else if(target<arr[mid]){
        end=mid-1;
    }
    else{
        return mid;
    }
}
return -1;
}

int RecursiveBinarySearch(vector<int> arr,int target,int start,int end){
    if(start<=end){
    int mid=start+(end-start)/2;
    if(target>arr[mid]){
        return RecursiveBinarySearch(arr,target,mid+1,end);
    }
    else if(target<arr[mid]){
                          return  RecursiveBinarySearch(arr,target,start,mid-1);
    }
    else{
        return mid;
    }
}
return -1;
}
int main(){
    vector<int> arr={-1,0,3,4,5,9,12};
  cout<<BinarySearch(arr,12)<<endl;
    cout<<RecursiveBinarySearch(arr,12,0,6)<<endl;
    return 0;
}