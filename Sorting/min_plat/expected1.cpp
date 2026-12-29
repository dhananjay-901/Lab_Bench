#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int minplatform(vector<int>& arr, vector<int>& dep){
    int n = arr.size();
    int res = 1;
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    int cnt = 1;
    int i = 1, j = 0;

    while(i < n && j < n){
        if(arr[i] <= dep[j]){
            cnt++;
            i++;
        }else if(arr[i] > dep[j]){
            cnt--;
            j++;
        }
        res = max(res, cnt);
    }
    return res;
}

int main(){
    vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};
    cout << minplatform(arr, dep);
    return 0;
}
