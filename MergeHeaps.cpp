#include<iostream>
#include<climits>
#include<vector>
using namespace std;
void heapify(vector<int> &arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}
vector<int> mergeHeaps(vector<int> h1,vector<int> h2){
    int m=h1.size();
    int n=h2.size();
    vector<int> ans;
    for(int i=0;i<m;i++){
        ans.push_back(h1[i]);
    }
    for(int i=m;i<m+n;i++){
        ans.push_back(h2[i-m]);
    }
    for(int i=m+n/2-1;i>=0;i--){
        heapify(ans,m+n,i);
    }
    return ans;
}
int main(){
    int n,m;
    cin>>n;
     vector<int> h1(n);
    for(int i=0;i<n;i++){
        cin>>h1[i];
    }
    cin>>m;
      vector<int> h2(m);
    for(int i=0;i<m;i++){
        cin>>h2[i];
    }
    vector<int> ans=mergeHeaps(h1,h2);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}