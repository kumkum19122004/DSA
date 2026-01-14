#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter no. to convert to decimal:";
    cin>>n;
    int sum=0;
    int dec=0;
    int pow=1;
    while(n!=0){
        sum=n%10;
      dec=dec+(sum*pow);
      n=n/10;
      pow*=2;
    }
    cout<<dec;
    return 0;
}+