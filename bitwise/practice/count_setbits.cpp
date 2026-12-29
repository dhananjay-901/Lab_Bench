#include <bits/stdc++.h>
using namespace std;

int countbits(int n){
    int count = 0;
    while(n){
        count += (n&1);
        n >>= 1;
    }
    return count;
}

int main(){
    int n = 5;
    cout << countbits(n) << endl;
    return 0;
}