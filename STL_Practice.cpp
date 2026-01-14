#include<iostream>  
#include<vector>
#include<algorithm>
using namespace std;
#include<stack>
#include<map>
int main(){
    // vector<pair<int,int>> vec={{1,2},{3,4},{5,6}};
    // vec.push_back({7,8});
    // for(auto p : vec){
    //     cout<<p.first<<" "<<p.second<<endl;
    // }


    // stack<int> s;
    // s.push(1);
    // s.push(2);
    // s.push(3);
    // cout<<s.size()<<endl;
    // while(!s.empty()){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    
    // cout<<endl<<s.size()<<endl;



    // stack<int> s;
    // stack<int> s2;
    // s.push(1);
    // s.push(2);
    // s.push(3);
    // s2.push(4);
    // s2.push(5);
    // s.swap(s2);
    // cout<<s.size()<<endl;
    // cout<<s2.size()<<endl;


    map<string,int> m;
    m["tv"]=100;
    m["laptop"]=10;
    m["watch"]=50;
    m.insert({"camera",40});
    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    m.erase("tv");
    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    if(m.find("watch")!=m.end()){
        cout<<"Found"<<endl;
    }else{
        cout<<" not Found"<<endl;
    }
    
}