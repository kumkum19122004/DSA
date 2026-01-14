#include<iostream>  
#include<vector>
using namespace std;
int pow(int x,int n){
    if(x==1){
        return 1;
    }
    if(x==0){
        return 0;
    }
    if(n==0){
        return 1;
    }
    if(x==-1){
        if(n%2==0) return 1;
        else return -1;
    }
    int count=0,pow=1;
    while(count<n){
        pow*=x;
        count++;
    }
    return pow;
}
double myPow(double x, int n) {
        long BinForm=n;
        double ans=1;
        if(n<0){
            x=1/x;
            BinForm=-BinForm;
        }
        while(BinForm>0){
            if(BinForm%2==1){
                ans*=x;
            }
            x*=x;
            BinForm/=2;
        }
        return ans;
    }
int main(){
    cout<<pow(2,5)<<endl;
}