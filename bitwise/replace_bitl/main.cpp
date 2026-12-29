//Given two numbers n and k, change the kth bit (counted from the left) of n's binary representation to 0 if it is currently 1. If that bit is already 0, or if k exceeds the total number of bits in n, return n unchanged.
//The idea is to first find how many bits n actually has, by repeatedly right-shifting it until it becomes 0. Once we know the bit length, the kth bit from the left can be translated into its equivalent position from the right. We then use a bitmask to check whether that bit is set, and if so, clear it using a bitwise AND with the mask's complement.

#include <iostream>
using namespace std;

int replacebit(int n, int k){
    int len = 0, temp = n;
    while(temp >0) {
        len++; temp>>=1;
    }

    if(k > len) return n;
    int bitpos = len - k;

    if(n & (1 << bitpos)){
        return n&~(1<<bitpos);
    }
    return n;
}

int main(){
    int n = 13, k = 2;
    cout << replacebit(n , k) << endl;
    return 0;
}
