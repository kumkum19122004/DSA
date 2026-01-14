#include<iostream>  
#include<vector>
#include<cstring>
#include<algorithm>
using namespace std;
string RemoveOccurence(string s,string part){
    while(s.length()>0 && s.find(part)<s.length()){
        s.erase(s.find(part),part.length());
    }
    return s;
}
int main(){
    string s="abcbcabccab";
    cout<<RemoveOccurence(s,"abc")<<endl;
}