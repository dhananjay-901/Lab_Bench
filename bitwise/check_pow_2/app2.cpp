//The idea is to repeatedly divide the number by 2 and check if there's any remainder during the process. If n is a power of 2, then dividing it by 2 repeatedly will eventually reduce it to 1 without encountering any odd number in between. If at any point n becomes odd (except for the final value 1), then n is not a power of 2.
#include <iostream>
using namespace std;

bool ispoweroftwo(int n){
    if(n<= 0) return false;
    while(n > 1){
        if(n % 2 != 0) return false;
        n /= 2;
    }
    return true;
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