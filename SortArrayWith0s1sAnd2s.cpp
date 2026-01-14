#include<iostream>  
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> arr={2,0,2,1,1,0,1,2,0,0};
    // sort(arr.begin(),arr.end());  <-- This is built in sort function :: TC=O(nlogn)

    // 2nd method TC=O(n) neechee wala (OPTIMAL bcz two passees)
      
    //   int count0=0,count1=0,count2=0;
    // for(int i=0;i<arr.size();i++){
    //     if(arr[i]==0){count0++;}
    //     if(arr[i]==1){count1++;}
    //     if(arr[i]==2){count2++;}
    // }
    //  for(int i=0;i<count0;i++){
    //     arr[i]=0;
    //  }
    //   for(int i=count0;i<count0+count1;i++){
    //     arr[i]=1;
    //  }
    //   for(int i=count1+count0;i<count0+count1+count2;i++){
    //     arr[i]=2;
    //  }

    int low=0,mid=0,high=arr.size()-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[mid],arr[low]);
            mid++;
            low++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
              swap(arr[mid],arr[high]);
              high--;
        }
    }


   
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}