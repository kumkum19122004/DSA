#include<iostream>  
#include<vector>
#include<cstring>
#include<algorithm>
using namespace std;
int Compress(vector<char> &chars){
    int n= chars.size();
    int idx=0;
    for(int i=0;i<n;i++){
        char ch=chars[i];
        int count=0;
        while(i<n && chars[i]==ch){
            count++;
            i++;
        }
        if(count==1){
         chars[idx++]=ch;
        }else{
             chars[idx++]=ch;
            string str=to_string(count);
            for(char dig : str){
                chars[idx++]=dig;
            }
        }
   i--;
    }
    chars.resize(idx);
    return idx;
}
 int main(){
   vector<char> s={'a','a','b','b','c','c','c','c','c','c','c','c','c','c','c','c'};  // a2b2c12
    cout<<Compress(s)<<endl;
}