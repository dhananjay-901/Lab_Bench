//given two arrays arr[] and dep[] that represent the arrival and departure time of ith train respectively. find the minimum number of platforms required so that no train has to wait. if the departure time of one train is the same as the arrival time of another train, both trains cannot use the same platform at that time
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int minplatform(vector<int>& arr, vector<int>& dep){
    int n = arr.size();
    int res = 0;

    for(int i=0;i<n;i++){
        int cnt = 0;

        for(int j=0;j<n;j++){
            if(arr[j] <= arr[i] && dep[j] >= arr[i]){
                cnt++;
            }
        }
        res = max(res, cnt);
    }
    return res;
}

int main(){
    vector<int> arr = {1000,935,1100};
    vector<int> dep = {1200,1240,1130};
    cout << minplatform(arr, dep) << endl;
    return 0;
}
