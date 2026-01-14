#include<iostream>
#include<list>
#include<queue>
using namespace std;
class stack{
    public:
    queue<int> q1,q2;
    void push(int val){
       while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(val);
       while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
        
    }
    void pop(){
        q1.pop();
    }
    int peek(){
        return q1.front();
    }
    
    bool isempty(){
        return q1.empty();
    }
    void print(){
        // while(!q1.empty()){
        //     q2.push(q1.front());
        //     q1.pop();
        // }
        queue<int> temp=q1;
        while(!temp.empty()){
            cout<<temp.front()<<" ";
            temp.pop();
        }
        cout<<endl;
    }
};
int main(){
   stack s;
   s.push(3);
   s.push(2);
   s.push(1);
   s.print();
   s.pop();
   s.print();
   cout<<s.peek()<<endl;
    s.pop();
    s.print();
}