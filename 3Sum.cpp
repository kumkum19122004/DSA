#include<iostream>  
#include<vector>
#include <climits>
#include<unordered_set>
#include<algorithm>
using namespace std;
vector<vector<int>> BruteForce(vector<int> &arr){
    int n=arr.size();
    set<vector<int>> s;
    for(int i=0;i<n;i++){
          for(int j=i+1;j<n;j++){
              for(int k=j=1;k<n;k++){
                      if(arr[i]+arr[j]+arr[k]==0){
                          vector<int> trip={arr[i],arr[j],arr[k]};
                          sort(trip.begin(),trip.end());
                          if(s.find(trip) != s.end()){

                          }
                      }

              }
          }
    }
}