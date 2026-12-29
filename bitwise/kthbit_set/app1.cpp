//The idea is to leverage bitwise operations to check if a specific bit is set. Create a number that has only the k-th bit set (by left-shifting 1 by k positions). Then we perform a bitwise AND operation between this number and the given number n. If the result is non-zero, it means the k-th bit in n is set to 1, otherwise it's 0.

#include <iostream>
using namespace std;

bool checkkthbit(int n, int k){
    int val = (1 << k);

    if((n& val)!= 0){
        return true;
    }
    return false;
}

int main(){
    int n = 7, k = 2;

    if(checkkthbit(n,k)){
        cout << "true" << endl;
    }else{
        cout << "false" << endl;
    }
    return 0;
}
