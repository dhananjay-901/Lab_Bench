//given n stairs and a person standing at the ground wants to climb stairs to reach the top. the person can climb either 1 stair or 2 stairs at a time count the number of ways the person can reach at the very top
//
#include <bits/stdc++.h>
using namespace std;
//in this approach we observe that to reach the nth stair, one can come either from the (n-1)th or (n-2)th stair. similarly to reach the n-1th stair, we must know the ways to reach the n-2th and n-3rd stairs and so on. this way we can obserive that this can be done using recursion
//
int countways(int n){
    if(n==0 || n==1){
        return 1;
    }
    return countways(n-1)+countways(n-2);
}

int main(){
    int n = 4;
    cout << countways(n);
    return 0;
}
