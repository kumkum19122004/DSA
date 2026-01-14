#include<iostream>  
#include<vector>
#include<cstring>
#include<algorithm>
using namespace std;
isFreqSame(int f1[],int f2[]){
    for(int i=0;i<26;i++){
        if(f1[i]!=f2[i]){
            return false;
        }
    }
    return true;
}
bool CheckInclusion(string s1,string s2){
    int freq[26]={0};
    for(int i=0;i<s1.length();i++){
        freq[s1[i]-'a']++;
    }
    int windsize=s1.length();
 for(int i=0;i<s2.length();i++){
    int windIdx=0,idx=i;
    int windFreq[26]={0};
    while(windIdx<windsize && idx<s2.length()){
        windFreq[s2[windIdx]-'a']++;
        windIdx++;
        idx++;
    }
    if(isFreqSame(freq,windFreq)){
        return true;
    }else{
        return false;
    }
 }
}
 int main(){
    string s2="dehfhjfjabyt";
    string s1="abc";
    cout<<CheckInclusion(s1,s2)<<endl;
}
    
