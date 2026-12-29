//The sum of the first n natural numbers is given by the formula (n * (n + 1)) / 2.  The idea is to compute this sum and subtract the sum of all elements in the array from it to get the missing number.

#include <iostream>
#include <vector>
using namespace std;

int missingsum(vector<int>& arr){
    int n = arr.size() + 1;
    int sum = 0;
    for(int i=0;i<n-1;i++){
        sum += arr[i];
    }

    long long expsum = (n*1LL*(n+1))/2;
    return expsum - sum;
}

int main(){
    vector<int> arr = {8,2,4,5,3,7,1};
    cout << missingsum(arr) << endl;
    return 0;
}