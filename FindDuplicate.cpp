#include<iostream>  
#include<vector>
#include <climits>
#include<unordered_set>
using namespace std;
int FindD(vector<int> &arr){ // TC=O(n) SC=O(n)
    unordered_set<int> s;
    for(int i=0;i<arr.size();i++){
        if(s.find(arr[i])!=s.end()){
            return arr[i];
        }
        s.insert(arr[i]);
    }
    return -1;
}

int FindDuplicate(vector<int> &arr){//TC=O(n) SC=O(1)
     int slow=arr[0] , fast=arr[0];
     do{
        slow=arr[slow];
        fast=arr[arr[fast]];
     }while(slow!=fast);
     slow=arr[0];
     while(slow!=fast){
        slow=arr[slow];
        fast=arr[fast];
     }
     return slow;
}
int main(){
    vector<int> arr={5,1,2,4,1,3};
    cout<<FindDuplicate(arr)<<endl;
}