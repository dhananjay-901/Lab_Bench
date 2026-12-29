#include <iostream>

using namespace std;

bool ispoweroftwo(int n){
    return n > 0 && (n&(n-1)) == 0;
}

int main(){
    int n = 16;
    cout << ispoweroftwo(n) << endl;
    return 0;
}