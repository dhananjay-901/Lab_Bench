#include <iostream>
using namespace std;

int positionofrightmostsetbit(int n){
    if(n==0) return 0;
    if(n&1) return 1;
    n = n ^ (n& (n-1));
    int pos = 0;
    while(n){
        n >>= 1;
        pos++;
    }
    return pos;
}

int main(){
    int n = 18;
    cout << positionofrightmostsetbit(n) << endl;
    return 0;
}