//Given a number n, if the k-th bit is 0, toggle it to 1, and if it is 1, toggle it to 0.
//The idea is to create a mask with only the k-th bit set and XOR it with n to toggle that bit.
#include <iostream>
using namespace std;

int togglekthbit(int n, int k){
    return (n ^ (1 << (k - 1)));
}

int main(){
    int n = 5, k = 1;
    cout << togglekthbit(n , k);
    return 0;
}
