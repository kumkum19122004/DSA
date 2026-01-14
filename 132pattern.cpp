#include<iostream>
#include<list>
#include<vector>
#include<stack>
using namespace std;

void find132pattern(vector<int>& nums) {
        int n =nums.size();
        vector<int> PG(n,0);
         vector<int> PS(n,0);
         stack<int> s;
        for(int i=0;i<n;i++){
             while(s.size()>0 && nums[s.top()]<=nums[i]){
                s.pop();
             }
             PG[i]=s.empty()?-1:s.top();
             s.push(nums[i]);
        }
        while(!s.empty()){
            s.pop();
        }


        for(int i=0;i<n;i++){
             while(s.size()>0 && nums[s.top()]>=nums[i]){
                s.pop();
             }
             PS[i]=s.empty()?-1:s.top();
              s.push(nums[i]);
        }

        for(int i=0;i<n;i++){
            cout<<PS[i]<<" ";
        }
        cout<<endl;


         for(int i=0;i<n;i++){
            cout<<PG[i]<<" ";
        }
        cout<<endl;

        //  for(int i=0;i<n;i++){
        //     if(PS[i]!=-1 && PG[i]!=-1){
        //         return true;
        //     }
        //  }
         //return false;
    }
    int main(){
       vector<int> nums={3,1,4,2};
       find132pattern(nums); 
    }