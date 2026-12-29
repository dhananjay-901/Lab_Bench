//Given two integers n and d, perform both left and right circular rotations of the 16-bit binary representation of n by d positions. Return an array containing the decimal values obtained after the left rotation and the right rotation, in the format: [leftRotation, rightRotation].

//For 16-bit number, rotate bits left and right using bit shifts. Left rotation moves bits left and brings overflow to right. Right rotation moves bits right and brings overflow to left. Mask with 0xFFFF to keep 16 bits.

#include <iostream>
#include <vector>

using namespace std;

vector<int> rotate(int n, int d){
    d%=16;

    int left = ((n << d) | (n >> (16-d))) & 0xFFFF;
    int right = ((n >> d) | (n << (16-d))) & 0xFFFF;

    return {left, right};
}

int main(){
    int n = 28, d = 2;
    vector<int> ans = rotate(n,d);
    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}
