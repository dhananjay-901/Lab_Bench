//in this approach we observe that the problem is similar to fibonacci series. the traditions way is to repeatedly add two previous numbers using loop or recursive call. but with matric exponentiation we can calculate fibonacci numbers much fater by working with matrices. there is a special matrix (transformation matrix) that represents how fibonacci numbers work.

#include <iostream>
#include <vector>
using namespace std;

void multiply(vector<vector<int>>& a, vector<vector<int>>& b){
    vector<vector<int>> res(2,vector<int>(2));

    //matrix multiplication
    res[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0];
    res[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1];
    res[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0];
    res[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1];

    a[0][0] = res[0][0];
    a[0][1] = res[0][1];
    a[1][0] = res[1][0];
    a[1][1] = res[1][1];
}

vector<vector<int>> power(vector<vector<int>>& m, int expo){
    vector<vector<int>> res = {{1,0},{0,1}};
    while(expo){
        if(expo & 1) multiply(res, m);
        multiply(m,m);
        expo>>=1;
    }
    return res;
}

int countways(int n){
    if(n==0 || n==1){
        return 1;
    }

    vector<vector<int>> m = {{1,1},{1,0}};
    vector<vector<int>> initialmatrix = {{1,0},{1,0}};

    vector<vector<int>> res = power(m,n-1);
    multiply(res, initialmatrix);
    return res[0][0];
}

int main(){
    int n = 4;
    cout << countways(n);
    return 0;
}
