#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec(4,6);
    // cout<<vec[0]<<endl;
    // cout<<vec[1]<<endl;
    // cout<<vec[2]<<endl;
    // cout<<vec[3]<<endl;
    for(int val:vec){
        cout<<val<<endl;
    }
    cout<<vec.size()<<endl;
    vec.push_back(5);
    for(int val:vec){
        cout<<val<<endl;
    }
    cout<<vec.size()<<endl;
    vec.push_back(10);
    for(int val:vec){
        cout<<val<<endl;
    }
    cout<<vec.size()<<endl;
    return 0;
}