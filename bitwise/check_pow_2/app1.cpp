//the idea is to use the mathematical property that if a number n is a power of 2, then log2(n) will be an integer. we can compute log2[n] and check if it's an integer by comparing if 2 raised to the power of log2[n] equals n

#include <iostream>
#include <cmath>
using namespace std;

bool ispoweroftwo(int n){
    if(n <= 0)
        return false;
    int logvalue = log2(n);

    return pow(2, logvalue) == n;
}

int main(){
    int n = 16;
    if(ispoweroftwo(n))
        cout << n << " is a power of 2" << endl;
    else
        cout << n << " is not a power of 2" << endl;
    return 0;
}