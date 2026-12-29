#include <iostream>
using namespace std;

bool isbinarypalindrome(int x){
    int rev = 0, temp = x;
    while(temp > 0){
        rev = (rev << 1) | (temp & 1);
        temp >>= 1;
    }
    return x == rev;
}

int main(){
    cout << (isbinarypalindrome(9) ? "true" : "false") << endl;
    return 0;
}