#include<iostream>
#include<list>
#include<stack>
using namespace std;
class IQueue{
    public:
    stack<int> s1,s2;
    void push(int val){
        s1.push(val);
    }
    void pop(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s2.pop();
    }
    int peek(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        return s2.top();
    }
    bool isempty(){
        return s1.empty()&&s2.empty();
    }
    void print(){
        while(!s1.empty()){
          s2.push(s1.top());
            s1.pop();
        }
       stack<int> temp = s2;
while (!temp.empty()) {
    cout << temp.top() << " ";
    temp.pop();
}
cout<<endl;
    }
};
int main(){
    IQueue Q;
     Q.push(1);
     Q.push(2);
     Q.push(3);
     Q.push(4);
     Q.print();
     Q.pop();
      Q.print();
      cout<<Q.peek()<<endl;
      cout<<Q.isempty()<<endl;
}