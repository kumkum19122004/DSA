#include<iostream>
using namespace std;
int main(){
    int n;
    int x=n;
    int pow=1;
    cout<<"Enter no. to convert to binary:";
    cin>>n;
    int bin=0;
    while(n!=0){
      int rem=n%2;
        n=n/2;
       bin=(bin)+((rem)*pow);
      pow=pow*10;
    }
    cout<<x<<" to binary is "<<bin<<endl;
    return 0;
}