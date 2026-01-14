#include<iostream>
using namespace std;
void swapMaxAndMin(int arr[],int size){
    int max=arr[0];
    int min=arr[0];
    int Mi=0,mi=0;
    for(int i=0;i<size;i++){
        if(max<arr[i]){
            Mi=i;
          max= arr[i];
        }
        if(min>arr[i]){
            mi=i;
           min=arr[i];
        }
    }
    swap(arr[Mi],arr[mi]);
}
int main(){
  int arr[]={67,95,105,78,86,73};
  swapMaxAndMin(arr,6);
  for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
  }
  return 0;
}