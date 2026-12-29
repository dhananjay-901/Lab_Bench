//the idea is to first sort the array so that elements with the smallest difference become adjacent to each other. after sorting instead of checking all possible pairs, we only compare consecutive elements. this workds because the minimum difference in a sorted array will always occur between neighbouring elements, making the approach much more efficient

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int mindiff(vector<int>& arr){
    int n = arr.size();

    sort(arr.begin(), arr.end());

    int diff = INT_MAX;
    for(int i=0;i<n-1;i++){
        if(arr[i+1] - arr[i] < diff){
            diff = arr[i+1] - arr[i];
        }
    }
    return diff;
}

int main(){
    vector<int> arr = {1,5,3,19,18,25};
    cout << mindiff(arr);
    return 0;
}
