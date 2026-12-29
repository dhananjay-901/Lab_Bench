//given an unsigned integer n. the task is to swap all odd bits with adjacent even bits.
//For every even index i in the binary representation of N starting from index 0 swap bits with (i+1)th index.

#include <iostream>
using namespace std;

unsigned int swapbits(unsigned int n){
    for(int i=0;i<32;i+=2){
        int i_bit = (n >> i) & 1;
        int i_i_bit = (n >> (i + 1)) & 1;

       n = n - (i_bit << i) - (i_i_bit << (i+1)) + (i_bit << (i + 1)) + (i_i_bit);
    }
    return n;
}

int main(){
    unsigned int n = 23;
    cout << swapbits(n);
    return 0;
}
