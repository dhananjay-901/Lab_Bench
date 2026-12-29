#include <bits/stdc++.h>
using namespace std;

bool ispoweroftwo(int x){
    return x && (!(x & (x - 1)));
}

int main(){
    cout << ispoweroftwo(16) << endl;
    return 0;
}