//The idea is to use bit manipulation based on the observation that if n is a power of 2, then its binary representation has exactly one bit set to 1, and n-1 will have all bits to the right of that bit set to 1. Therefore, n & (n-1) will always be 0 for powers of 2. This provides an elegant one-line solution to check if a number is a power of 2 or not.

#include <iostream>
using namespace std; 

bool ispoweroftwo(int n){
    return (n > 0) && ((n & (n - 1)) == 0);
}

int main(){
    int n = 16;
    if(ispoweroftwo(n)){
        cout << n << " is a power of 2" << endl;
    } else {
        cout << n << " is not a power of 2" << endl;
    }
    return 0;
}