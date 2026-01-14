#include <iostream>
using namespace std;

bool isUgly(int x) {
    if(x == 0) return false;
    while(x % 2 == 0) {
        x /= 2;
    }
    while(x % 3 == 0) { 
        x /= 3;
    }
    while(x % 5 == 0) {
        x /= 5;
    }
    return x == 1;
}

int nthUglyNumber(int n) {
    int count = 0;
    int x = 1;
    while(count < n) {
        if(isUgly(x)) count++;
        if(count < n) x++;
    }
    return x;
}

int main() {
    int n;
    cin >> n;
    cout << nthUglyNumber(n) << endl;
}
