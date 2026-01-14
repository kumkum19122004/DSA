#include<iostream> //SAME IS PAINTER PARTITION PROBLEM
#include<vector>
using namespace std;
bool isValid(vector<int> &arr,int n,int m,int maxAllocatedPages){
    int student=1,pages=0;
    for(int i=0;i<n;i++){
        if(arr[i]>maxAllocatedPages){
            return false;
        }
        if(arr[i]+pages<=maxAllocatedPages){
            pages+=arr[i];
        }
        else{
            pages=arr[i];
            student++;
        }
    }
    return student>m?false:true;
}
int AllocateBook(vector<int> &arr,int n,int m){
    int sum=0,ans=-1;
    if(m>n){
        return -1;
    }
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    int st=0,end=sum;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(isValid(arr,n,m,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            st=mid+1;
        }
    }
    return ans;
}
int main(){
    vector<int> arr={2,1,3,4};
    int n=4,m=2;
    cout<<AllocateBook(arr,n,m)<<endl;
    return 0;
}