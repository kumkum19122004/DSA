#include<iostream>  
#include<vector>
using namespace std;
// int Count(int n,int m){     
//     int count=0;
//     if(n==1){ n++;}
//     if(m==1){ m++;}
//     for(int i=n;i<=m;i++){
//         for(int j=2;j*j<=i;j++){
//             if(i%j==0){
//                count++;
//                break;
//             }
//         }
        
//     }
//     return (m-n+1-count);
// }

int countPrimes(int n){
    vector<bool> Prime(n+1,true);
    int count=0;
    for(int i=2;i<n;i++){
        if(Prime[i]){
            count++;
        }
        for(int j=i*2;j<n;j=j+i){
            Prime[j]=false;
        }
    }
    return count;
}
int main(){
    int n=50;
    cout<<"The total no of primes is "<<countPrimes(n)<<endl;
}