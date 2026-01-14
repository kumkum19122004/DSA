#include<iostream>
#include<vector>
using namespace std;

    int SingleNumber(vector<int> &nums){
        int ans=0;
        for(int val:nums){
            ans=ans^val;
        }
        return ans;
    }

int main(){
    vector<int> nums={4,1,4,5,2,1,5,2,15};
   int y= SingleNumber(nums);
    cout<<y<<endl;
}