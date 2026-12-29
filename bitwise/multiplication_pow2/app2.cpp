#include <stdio.h>
typedef long long int ll;

ll multiply(ll x, ll n){
    return x << n;
}

int main(){
    ll x = 70, n = 2;
    printf("%lld", multiply(x, n));
    return 0;
}
