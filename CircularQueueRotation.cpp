#include<iostream>
#include<queue>
#include<stack>
using namespace std;
queue<int> Rotate(queue<int> q,int k){
    queue<int> temp;
    stack<int> rev;
    int idx=0;
    while(idx<k){
        
            rev.push(q.front());
            q.pop();
            idx++;
     }    
            while(!q.empty()){
                temp.push(q.front());
                q.pop();
            }
            while(!rev.empty()){
        q.push(rev.top());
        rev.pop();
     }
            while(!temp.empty()){
                q.push(temp.front());
                temp.pop();
            }
     
        return q;
}
void print(queue<int> q){
    queue<int> temp=q;
    while(!temp.empty()){
        cout<<temp.front()<<"->";
        temp.pop();
    }
    cout<<"NULL"<<endl;
}
int main(){
    queue<int> q;
    int k=3;
    q.push(2);
     q.push(4);
      q.push(6);
       q.push(8);
       
    // q.push(1);
    //  q.push(2);
    //   q.push(3);
    //    q.push(4);
    //     q.push(5);
        print(q);
        queue<int> ans=Rotate(q,k);
         print(ans);
}