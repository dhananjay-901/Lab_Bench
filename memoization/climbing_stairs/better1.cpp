//in this approach we notice the same subproblems are being solved multiple times.
#include <iostream>
#include <vector>
using namespace std;

int countwaysrec(int n, vector<int>& dp){
    if(n==0||n==1){
        return 1;
    }

    if(dp[n]!=-1){
        return dp[n];
    }
    return dp[n] = countwaysrec(n-1,dp) + countwaysrec(n-2, dp);
}

int countways(int n){
    vector<int> dp(n+1,-1);
    return countwaysrec(n,dp);
}

int main(){
    int n = 4;
    cout << countways(n);
    return 0;
}
