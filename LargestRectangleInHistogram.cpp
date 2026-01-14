#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int LargestArea(vector<int> heights){
    stack<int> s;
    int n=heights.size();
    vector<int> left(n,0);
    vector<int> right(n,0);
    for(int i=n-1;i>=0;i--){
        while(s.size()>0 && heights[s.top()]>=heights[i]){
            s.pop();
        }
        right[i]=s.empty()?n:s.top();
        s.push(i);
    }
    while(!s.empty()){
        s.pop();
    }
     for(int i=0;i<n;i++){
        while(s.size()>0 && heights[s.top()]>=heights[i]){
            s.pop();
        }
        left[i]=s.empty()?-1:s.top();
        s.push(i);
    }
    int ans=0;
for(int i=0;i<n;i++){
    int w=right[i]-left[i]-1;
    int currArea=heights[i]*w;
    ans=max(ans,currArea);
}
return ans;
}
int main(){
    vector<int> heights={2,4};
    int ans=LargestArea(heights);
    cout<<ans<<endl;
}