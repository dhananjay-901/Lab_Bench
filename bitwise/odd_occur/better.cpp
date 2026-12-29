//The idea is to use sorting and then find the frequency of each element in linear time.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> twoOddNum(vector<int>& arr) {
    int n = arr.size();
    vector<int> ans = {-1, -1};
    int index = 0;
    sort(arr.begin(), arr.end());
    int i = 0;
    while (i<n) {
        int val = arr[i];
        int cnt = 0;
        while (i<n && arr[i]==val) {
            cnt++;
            i++;
        }
        if (cnt%2==1) ans[index++] = val;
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