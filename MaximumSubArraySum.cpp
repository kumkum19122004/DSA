#include<iostream>//hum printsubarray method se bhi kar sakte the par iss wale method ki time coplexity hogi O(n^2)
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[]={3,-4,5,4,-1,7,-8};
    int maxsum=INT_MIN;
    int n=sizeof(arr)/sizeof(arr[0]);
    int currsum;
    for(int st=0;st<n;st++){
        currsum=0;
        for(int ed=st;ed<n;ed++){
           currsum=currsum+arr[ed];   
           maxsum= max(currsum,maxsum);
        }
    }
    cout<<maxsum<<endl;
    return 0;
}