//in this approach we observe that in order to calculate value for a particular state, we only need answers for previous two states. hence we store the results of the previous two states, and as we move forward, we update them to compute the next values. this means keeping track of the last two states and using them to calculate the next one.
//
#include <iostream>
#include <vector>
using namespace std;

int countways(int n){
    int prev1 = 1;
    int prev2 = 1;
    for(int i=2;i<=n;i++){
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
int main(){
    int n = 4;
    cout << countways(n);
    return 0;
}
