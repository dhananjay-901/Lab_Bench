#include <iostream>
#include <vector>
using namespace std;

int missingsum(vector<int>& arr){
    int n = arr.size() + 1;
    int xor1 = 0, xor2 = 0;
    for(int i=0;i<n-1;i++){
        xor2 ^= arr[i];
    }

    for(int i=1;i<=n;i++){
        xor1 ^= i;
    }
    return xor1 ^ xor2;
}

int main(){
    vector<int> arr = {8,2,4,5,3,7,1};
    int res = missingsum(arr);
    cout << res << endl;
    return 0;
}