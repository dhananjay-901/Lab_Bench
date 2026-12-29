//The idea is to first check whether the number is a power of 2 (i.e., it has only one set bit), and then ensure that the position of this set bit is at an even index (counting from 0), which guarantees it is a power of 4. This can be verified using bit operations by confirming that n & (n - 1) == 0 and the set bit lies at an even position.

#include <iostream>
using namespace std;

bool ispoweroffour(int n){
    int count = 0;
    if(n >0 && (n & (n - 1)) == 0){
        while(n > 1){
            n = n >> 1;
            count++;
        }
        if(count % 2 == 0){
            return true;
        }
    }
    return false;
}
int main(){
    int n = 64;
    if(ispoweroffour(n)){
        cout << n << " is a power of 4" << endl;
    }
    else{
        cout << n << " is not a power of 4" << endl;
    }
    return 0;
}