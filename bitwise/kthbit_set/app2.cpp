//The idea is to shift the bits of the given number to the right by k positions, which brings the k-th bit to the rightmost position (0th position). Then we perform a bitwise AND operation with 1. If this result is non-zero (meaning the bit is 1), then the k-th bit in the original number was set, otherwise it wasn't.

#include <iostream>
using namespace std;

bool checkkthbit(int n, int k){
    n = n >> k;
    if((n&1)!=0){
        return true;
    }
    return false;
}

int main(){
    int n = 7, k = 2;
   if(checkkthbit(n , k)){
       cout << "true" << endl;
   }else{
       cout << "false" << endl;
   }
   return 0;
}
