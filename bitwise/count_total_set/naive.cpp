//Given a positive integer n, determine the total number of set bits (1s) in the binary representation of all numbers from 1 to n, inclusive.
//The idea is simple, we loop from 1 to n, count the set bits (1s) in binary form of each number and keep adding them to a running total. After processing all numbers, the total represents the number of set bits from 1 to n.

#include <bits/stdc++.h>
using namespace std;

int setbits(int n){
    int count = 0;
    while(n){
        count += n & 1;
        n >>=1;
    }
    return count;
}

int countsetbits(int n){
    int res = 0;
    for(int i=1;i<=n;i++){
        res += setbits(i);
    }
    return res;
}

int main(){
    int n = 11;
    cout << countsetbits(n);
    return 0;
}