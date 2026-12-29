//If a number n is a power of 4, then log₄(n) will always be an integer. So, we compute log₄(n) and check whether its floor value is equal to its ceil value; if both are equal, it means the value is an integer and hence n is a power of 4.

#include <bits/stdc++.h>
using namespace std;

double logn(int n, int base){
    return log(n) / log(base);
}

bool ispoweroffour(int n){
    if(n<=0) return false;
    double val = logn(n,4);
    return floor(val) == ceil(val);
}

int main(){
    int n = 64;
    if(ispoweroffour(n)){
        cout << "true";
    }
    else{
        cout << "false";
    }
    return 0;
}