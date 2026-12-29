#include <bits/stdc++.h>
using namespace std;

int countSetBits(int n){
    if(n==0) return 0;
    int x = log2(n);
    int fullbits = x * (1 << (x - 1));
    int msbbits = n - (1 << x) + 1;
    int remaining = n - (1 << x);
    int remainingbits = countSetBits(remaining);
    return fullbits + msbbits + remainingbits;
}

int main(){
    int n = 11;
    cout << countSetBits(n);
    return 0;
}