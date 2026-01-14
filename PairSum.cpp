#include<iostream>
#include<vector>
using namespace std;
vector<int> Pairsum(vector<int> nums,int target){
    vector<int> ans;
    int n=nums.size();
    int i=0;
    int j=n-1;
    while(i<j){
        if(nums[i]+nums[j]>target){
            j--;
        }
        else if(nums[i]+nums[j]<target){
            i++;
        }
        else{
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            return ans;
        }
    }
    return ans;
}
using namespace std;
int main(){
    vector<int> wh={2,7,11,15};
    int target=26;
    vector<int> ans= Pairsum(wh,target);
    cout<<ans[0]<<" "<<ans[1]<<endl;
    return 0; 
}