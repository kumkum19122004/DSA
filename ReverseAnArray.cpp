#include<iostream>
using namespace std;
int main(){
    int arr[]={2,8,65,76,86,0,34,33,65};
    int sz=sizeof(arr)/sizeof(arr[0]);
    int start=0;
    int end=sz-1;
    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    for(int i=0;i<sz;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}