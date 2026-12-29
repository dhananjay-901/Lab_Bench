//The idea is to first add all elements from the first array into the result. Now, iterate over the second array and for each element, add the element to the result only if it was not present in the first array.After pushing all the elements to the result, sort the result.

#include <bits/stdc++.h>
using namespace std;

int binarySearch(vector<int> &arr, int lo, int hi, int target) {
    while (lo <= hi){
        int mid = lo + (hi - lo) / 2;
        if (arr[mid] == target)
            return mid;
        if (arr[mid] < target)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    return -1;
}

vector<int> findUnion(vector<int> &a, vector<int> &b) {
    vector<int> res = a;
    int n = a.size();
    int m = b.size();
    for(int i = 0; i < m; i++) {
    	int idx = binarySearch(a, 0, n - 1, b[i]);
        if(idx == -1)
			res.push_back(b[i]);
    }
    sort(res.begin(), res.end());
    return res;
}

int main() {
    vector<int> a = {1, 2, 3};
    vector<int> b = {2, 5, 7};
    vector<int> res = findUnion(a, b);
    for (int x : res) {
        cout << x << " ";
    }
}
