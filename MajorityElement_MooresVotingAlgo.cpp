#include<iostream>  //Sorting Approach
#include<vector>
using namespace std;
int MajorElement(vector<int> nums){
    int freq=0,ans=0;
    for(int i=0;i<nums.size();i++){
        if(freq==0){
            ans=nums[i];
        }
        if(ans==nums[i]){freq++;}
        else{freq--;}
    }
    return ans;
    // AGAR KOI MAJORITY ELEMENT EXIST NA KARE TOH -1 RETURN KARNE KE LIYE PEHLE SAME PROCESS SE WE
    // GOT SOME VALUE OF ANS PHIR US ANSWER KI FREQUENCY COUNT KARENGE AND IF THAT FREQ IS >N/2 RETURN ANS 
    // ELSE -1
}
int main(){
    vector<int> nums={1,2,2,1,1};
        int Most=MajorElement(nums);
        cout<<Most<<endl;
        return 0;
    
}