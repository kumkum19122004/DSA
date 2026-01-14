#include<iostream>
#include<vector>
#include<stack>
using namespace std;
vector<int> Span(vector<int> price){ //TC=O(n^2)
    vector<int> days;
    for(int i=0;i<price.size();i++){
        int count=0;
        for(int j=i;j>=0;j--){
            if(price[j]>price[i]){
                break;
            }
            count++;
        }
        days.push_back(count);
    }
    return days;
}
 vector<int> Stock(vector<int> price){ //TC=O(n) SC=O(n)
    vector<int> days;
    stack<int> s;
    for(int i=0;i<price.size();i++){
        while(s.size()>0 && price[s.top()]<=price[i]){
            s.pop();
        }
        if(s.size()==0){
            days.push_back(i+1);
        }else{
           days.push_back(i-s.top()); 
        }
        s.push(i);
    }                  
    return days;
 }      
int main(){
    vector<int> price={100,80,110,50,60,75,85};
    vector<int> ans=Stock(price);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}