//The main idea is to Instead of recalculating the weighted sum from scratch for each rotation, it first computes the total sum of the array and the initial rotation value. Then, for each subsequent rotation, it derives the new value using a formula based on the previous value and the total sum. and find the maximum value of the sum across all rotations of the array.
#include <iostream>
#include <vector>
using namespace std;

int maxSum(vector<int> &arr) {
    int n = arr.size();
    int curSum = 0;
    for (int i = 0; i < n; i++)
        curSum += arr[i];
    int currVal = 0;
    for (int i = 0; i < n; i++)
        currVal += i * arr[i] ;
    int res = currVal ;
    for (int i = 1; i < n; i++) {
        int nextVal = currVal - (curSum - arr[i - 1]) + arr[i - 1] * (n - 1);
        currVal = nextVal;
        res = max(res, nextVal);
    }
    return res;
}

int main() {
    vector<int> arr = {8, 3, 1, 2};
    cout << maxSum(arr);
    return 0;
}
