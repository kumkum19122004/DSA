#include<iostream> 
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[]={3,-4,5,4,-1,7,-8};
    // int max=INT_MIN;
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int st=0;st<n;st++){
        for(int ed=st;ed<n;ed++){
            // int sum=0;
           for(int i=st;i<=ed;i++){
            cout<<arr[i];
            // sum+=arr[i];
            // if(max<sum){ 
            //     max=sum;
            }
           }    
           cout<<" ";
        }
        cout<<endl;
    }
    cout<<max<<endl;
    return 0;
}