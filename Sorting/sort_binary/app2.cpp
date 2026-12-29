//The idea is to partition the array using two pointers from opposite ends. Elements are swapped whenever a misplaced 0 and 1 are found, ensuring all 0s move to the left and all 1s to the right.
#include <iostream>
#include <vector>
using namespace std;

void segregate0and1(vector<int>& arr) {
    int n = arr.size();
    int lo = -1, hi = n;
    while (true) {
        do {
            lo++;
        } while (lo < n && arr[lo] == 0);
        do {
            hi--;
        } while (hi >= 0 && arr[hi] == 1);
        if (lo >= hi)
            break;
        swap(arr[lo], arr[hi]);
    }
}

int main() {
    vector<int> arr = {0, 1, 0, 1, 1, 1};
    segregate0and1(arr);
    for (int x : arr) cout << x << " ";
    return 0;
}
