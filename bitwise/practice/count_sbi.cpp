#include <iostream>
using namespace std;

int countsetbits(int n){
    int count = 0;
    while(n > 0){
        count += (n&1);
        n >>= 1;
    }
    return count;
}

int main(){
    int n = 5;
    cout << countsetbits(n) << endl;
    return 0;
}