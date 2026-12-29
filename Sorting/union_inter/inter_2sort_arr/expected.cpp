#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> intersection(vector<int>& a,  vector<int>& b) {
    vector<int> res;
    int m = a.size();
    int n = b.size();
    int i = 0, j = 0;
    while(i < m && j < n) {
        if(i > 0 && a[i - 1] == a[i]) {
            i++;
            continue;
        }
        if(a[i] < b[j]) {
            i++;
        }
        else if(a[i] > b[j]) {
            j++;
        }
        else {
            res.push_back(a[i]);
            i++;
            j++;
        }
    }
    return res;
}

int main() {
    vector<int> a = {1, 1, 2, 2, 2, 4};
    vector<int> b = {2, 2, 4, 4};
    vector<int> res = intersection(a, b);
    for (int x : res) {
        cout << x << " ";
    }
}
