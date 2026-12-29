//in this approach we are iteratively calculating the answers from the ground up, beginning with the smallest subproblems - first two stairs. using these base values, we can find the answers for subsequent stairs one by one. each new value is computed using the results of the previous two (which have already been calculated) and stored for further calculations
//
#include <iostream>
#include <vector>
using namespace std;

int countways(int n){
    vector<int> dp(n+1,0);

    dp[0] = 1;
    dp[1] = 1;
    for(int i=2;i<=n;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

int main(){
    int n = 4;
    cout << countways(n);
    return 0;
}
