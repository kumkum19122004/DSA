#include<iostream>  
#include<vector>
#include<algorithm>
#include<cstring>
using namespace std;
int main(){
    char str[]="Hello world"; // CHARACTER ARRAY
    int n=strlen(str);
    int st=0,end=n-1;
    while(st<end){
        swap(str[st++],str[end--]);
    }
    cout<<str<<endl;

    string str1="hello";    // STRING
    reverse(str1.begin(),str1.end());
     cout<<str1<<endl;
}