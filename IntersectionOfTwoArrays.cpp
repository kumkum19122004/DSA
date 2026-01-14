#include<iostream>
using namespace std;
int main(){
    int arr[]={45,7,34,86,8,5};
    int szo=sizeof(arr)/sizeof(arr[0]);
    int brr[]={45,8,4,755,34};
    int szt=sizeof(brr)/sizeof(brr[0]);
    for(int i=0;i<szo;i++){
        for(int j=0;j<szt;j++){
            if(arr[i]==brr[j]){
                cout<<arr[i]<<" ";
                break;
            }
        }
    }
    return 0;
}
