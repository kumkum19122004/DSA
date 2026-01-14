#include<iostream>
#include<vector>
using namespace std;
void heapify(vector<int> &arr,int idx){
     int n=arr.size();
            int left=2*idx+1;
            int right=2*idx+2;
            int largest=idx;
            if(left<n && arr[left]>arr[largest]){
                largest=left;
            }
            if(right<n && arr[right]>arr[largest]){
                largest=right;
            }
            if(largest!=idx){
                swap(arr[largest],arr[idx]);
                heapify(arr,largest);
            }
}
void BuildHeap(vector<int> &arr){
    int n=arr.size();
    for(int i=n/2-1;i>=0;i--){
        heapify(arr,i);
    }
    
}
int main(){
vector<int> arr={53,65,22,6,26};
BuildHeap(arr);
for(int v:arr){
    cout<<v<<" ";
}
cout<<endl;
}