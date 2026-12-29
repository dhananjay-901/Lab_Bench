//The idea is to use a hash map to store the count of all values. Then iterate through the map and return the values with odd count.

// odd occurrences in an unsorted array
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoOddNum(vector<int>& arr) {
    int n = arr.size();
    vector<int> ans = {-1, -1};
    int index = 0;
    unordered_map<int,int> cnt;
    for (int i=0; i<n; i++) {
        cnt[arr[i]]++;
    }
    for (auto p: cnt) {
        if (p.second%2==1) {
            ans[index++] = p.first;
        }
    }
    if (ans[0]<ans[1]) swap(ans[0], ans[1]);   
    return ans;
}

int main() {
    vector<int> arr = {12, 23, 34, 12, 12, 23, 12, 45};
    vector<int> ans = twoOddNum(arr);
    cout<<ans[0]<<" "<<ans[1]<<endl;
    return 0;
}