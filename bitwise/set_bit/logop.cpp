//The idea is to use the mathematical property that the position of the only set bit in a number n (which is a power of 2) can be found by taking the base-2 logarithm of n and adding 1 (since the position is 1-based).

#include <bits/stdc++.h>
using namespace std;

int findposition(int n){
    if(n == 0 || (n&(n-1))!=0){
        return -1;
    }
    return log2(n) + 1;
}

int main(){
    int n = 2;
    cout << findposition(n);
    return 0;
}
