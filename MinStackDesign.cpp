#include<iostream>
#include<stack>
using namespace std;
class MinStack{
    public:
    stack<int> s;
   long long minVal;
   void push(int val){
    if(s.empty()){
        minVal=val;
        s.push(val);
    }else{
        if(val<minVal){
            s.push(2*val-minVal);
            minVal=val;
        }else{
            s.push(val);
        }
    }
   }
   void pop(){
    if(s.top()<minVal){
       minVal=2*minVal-s.top();
    }
    s.pop();
   }
   int top(){
    if(s.top()<minVal){
        return minVal;
    }
    return s.top();
   }
   int getMin(){
    return minVal;
   }
};
int main(){
    int x;
    MinStack s;
    while(true){
    cout<<"1=push,2=pop,3=top,4=minval,5=exit:";
    cin>>x;
    switch(x){
        case 1:
        int v;
        cin>>v;
        s.push(v);
        break;
     case 2:
     s.pop();
     break;
     case 3:
     cout<<s.top()<<endl;
     break;
     case 4:
     cout<<s.getMin()<<endl;
     break;
     case 5:
     return 0;
   }
    }
}