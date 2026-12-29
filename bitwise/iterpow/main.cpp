//Given two integers x and y, compute xy efficiently. The approach should run in O(log y) time complexity and use O(1) auxiliary space.

//Instead of multiplying x repeatedly y times, we use the binary representation of y to make the computation faster. Every number can be written as the sum of powers of 2, so we only need to consider those powers where the binary bit is 1.

#include <bits/stdc++.h>
using namespace std;

int power(int x, int y){
    int res = 1;
    while(y > 0){
        if(y & 1){
            res *= x;
        }
        x *= x;
        y >>= 1;
    }
    return res;
}

int main(){
    int x = 3;
    int y = 19;
    cout << power(x, y) << endl;
    return 0;
}