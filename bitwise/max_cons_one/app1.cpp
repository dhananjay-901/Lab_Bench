//Given a binary array arr[] consisting of only 0s and 1s, find the length of the longest contiguous sequence of either 1s or 0s in the array.
//The idea is to traverse the array once and count how many times the same value repeats consecutively. The thought process is to use a counter that increases when the current element matches the previous one. If a change is detected, we update the maximum streak and reset the count. 

#include <iostream>
#include <vector>
using namespace std;

int maxconsecbits(vector<int>& arr){
    int maxcount = 0, count = 1;
    for(int i=1;i<arr.size();i++){
        if(arr[i] == arr[i-1]){
            count++;
        }else{
            maxcount = max(maxcount, count);
            count = 1;
        }
    }
    return max(maxcount, count);
}

int main(){
    vector<int> arr = {0,1,0,1,1,1,1};
    cout << maxconsecbits(arr) << endl;
    return 0;
}