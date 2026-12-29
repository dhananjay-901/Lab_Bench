//Given an array arr[] of distinct elements, find the minimum number of swaps required to sort the array.s

#include <bits/stdc++.h>
using namespace std;

int minSwaps(vector<int> &arr) {
    vector<int> temp(arr.begin(), arr.end());
    sort(temp.begin(), temp.end());
  	unordered_map<int, int> pos;
    for(int i = 0; i < arr.size(); i++)
        pos[arr[i]] = i;

  	int swaps = 0;
    for(int i = 0; i < arr.size(); i++) {
        if(temp[i] != arr[i]) {
            int ind = pos[temp[i]];
            swap(arr[i], arr[ind]);
            pos[arr[i]] = i;
            pos[arr[ind]] = ind;

            swaps++;
        }
    }
    return swaps;
}

int main() {
    vector<int> arr = {10, 19, 6, 3, 5};
    cout << minSwaps(arr);
    return 0;
}
