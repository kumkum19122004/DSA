#include<iostream>  
#include<vector>
#include<algorithm>
using namespace std;
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int idx=m+n-1,i=m-1,j=n-1;
        while(i>=0&&j>=0){
            if(nums1[i]>=nums2[j]){
                  nums1[idx--]=nums1[i--];
            }
            else{
                nums1[idx--]=nums2[j--];
            }
        }
        while(j>=0){
            nums1[idx--] = nums2[j--];
        }
       
    }
    int main(){
        vector<int> nums1={1,2,5,0,0};        // SORTED ARRAYS
        vector<int> nums2={3,5};
        merge(nums1,3,nums2,2);
        for(int i=0;i<nums1.size();i++){
            cout<<nums1[i]<<" ";
        }
    }