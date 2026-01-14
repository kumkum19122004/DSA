#include<iostream>  
#include<vector>
using namespace std;
int gcd(int a,int b){
    while(a>0 && b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
    }
    if(a==0){ return b;}
    if(b==0){ return a;}
}
int gcdRec(int a,int b){  // assuming a>b therefore a%b < b
    if(b==0) return a;
    return gcdRec(b,a%b);
}
int lcm(int a,int b){
    int hcf=gcd(a,b);
    return a*b/hcf;
}
int main(){
   cout<<lcm(20,28)<<endl;
    cout<<gcdRec(18,28)<<endl;
}