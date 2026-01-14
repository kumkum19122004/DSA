#include <bits/stdc++.h>
using namespace std;

// Fast I/O
#define fastio ios::sync_with_stdio(false); cin.tie(0);

// Array input functions
void input(vector<int> &arr) {
    for (int &x : arr) cin >> x;
}
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
void solve() {
    int n;
    cin>>n;
    vector<int> arr(n);
    input(arr);
    
    for(int i=0;i<arr.size();i++){
        if(arr[i]==1 || arr[i]%2!=0){
            cout<<"2"<<endl;
            return;
        }
    }
    
    int g=arr[0];
    for(int i=1;i<arr.size();i++){
          g=gcd(g,arr[i]);
    }   
    
    for(int i=2;i<=g;i++){
        if(gcd(i,g)==1){
            cout<<i<<endl;
            return;
        }
    }
}
   


void input(vector<long long> &arr) {
    for (long long &x : arr) cin >> x;
}

int main() {
    fastio;

    int t;
    cin >> t;
    while (t-- > 0) {
        solve();
    }

    return 0;
}