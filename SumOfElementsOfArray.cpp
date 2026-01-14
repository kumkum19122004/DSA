#include<iostream>
using namespace std;
int Sum(int arr[],int sz){
  int sum=0;
  for(int i=0;i<sz;i++){
    sum+=arr[i];
  }
  return sum;
}
int Product(int arr[],int sz){
    int pro=1;
    for(int i=0;i<sz;i++){
     pro*=arr[i];
    }
    return pro;
  }
int main(){
    int arr[]={1,2,3,4,5,10};
   int sz=sizeof(arr)/sizeof(arr[0]);
    int S=Sum(arr,sz);
    int p=Product(arr,sz);
    cout<<"Sum and product of array is "<<S<<" "<<p<<endl;
}