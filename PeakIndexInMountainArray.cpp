#include<iostream>
#include<vector>
using namespace std;
int peakIndexInMountainArray(vector<int>& arr) {
        int start=1,end=arr.size()-2;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(arr[mid]>arr[mid+1] &&arr[mid]>arr[mid-1]){
                return mid;
            }
            if(arr[mid]<arr[mid-1]){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return -1;
    }
    int main(){
    vector<int> arr={0,1,0};
  cout<<peakIndexInMountainArray(arr);
    return 0;
}