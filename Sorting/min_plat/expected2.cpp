//It works by treating each train's arrival and departure times as events on a timeline. By processing these events in time order, we can track how many trains are at the station at any moment, which directly gives the number of platforms needed at that time. The maximum overlap of trains during this process determines the minimum number of platforms required.

#include <iostream>
#include <vector>

using namespace std;

int minplatform(vector<int>& arr, vector<int>& dep){
    int n = arr.size();
    int res = 0;

    int maxdep = dep[0];
    for(int i=1;i<n;i++){
        maxdep = max(maxdep, dep[i]);
    }
    vector<int> v(maxdep+2, 0);

    for(int i=0;i<n;i++){
        v[arr[i]]++;
        v[dep[i] + 1]--;
    }
    int count = 0;

    for(int i=0;i<=maxdep + 1;i++){
        count+=v[i];
        res = max(res, count);
    }
    return res;
}

int main(){
    vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};
    cout << minplatform(arr, dep);
    return 0;
}
