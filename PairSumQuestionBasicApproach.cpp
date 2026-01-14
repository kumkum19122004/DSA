#include<iostream>
#include<vector>
using namespace std;
vector<int> vec(vector<int> nums,int target){
    vector<int> ans;
    int n=nums.size();
    for(int i=0;i<n;i++){
    for(int j=i;j<n;j++){
        if(nums[i]+nums[j]==target){
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            return ans;
        }
    }
}
return ans;
}
int main(){
   vector<int> wh={2,7,11,15};
    // int n=sizeof(arr)/sizeof(arr[0]);
    int target=9;
    // for(int i=0;i<n;i++){
  //      for(int j=i;j<n;j++){
    //         int sum;
    //         sum=arr[i]+arr[j];
    //         if(sum==target){
    //             cout<<arr[i]<<" "<<arr[j]<<endl;
    //         }
    //     }
    // }
    vector<int> ans=vec(wh,target);
    cout<<ans[0]<<" "<<ans[1]<<endl;
    return 0;
}