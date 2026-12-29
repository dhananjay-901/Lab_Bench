//given a number n the task is to find the xor from 1 to n
#include <bits/stdc++.h>
using namespace std;

int computexor(int n){
    int res = 0;
    for(int i=1;i<=n;i++){
        res = res ^ i;
    }
    return res;
}

int main(){
    int n = 7;
    cout << computexor(n) << endl;
    return 0;
}
