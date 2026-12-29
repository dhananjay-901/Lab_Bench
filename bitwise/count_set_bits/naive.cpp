//One by one process every bit starting from the least significant.  Check if current bit is set using (n & 1). If it is set, increment the count. Then right shift the number by one position and repeat the process until the number becomes 0.

#include <bits/stdc++.h>
using namespace std;

int setbits(int n){
    int cnt = 0;
    while(n > 0){
        if(n&1){
            cnt++;
        }
        n >>= 1;
    }
    return cnt;
}

int main(){
    int n = 8;
    cout << setbits(n);
    return 0;
}