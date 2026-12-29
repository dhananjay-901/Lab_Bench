//Given an array arr[] of size n-1 with distinct integers in the range of [1, n]. This array represents a permutation of the integers from 1 to n with one element missing. Find the missing element in the array.
//Iterate through each number from 1 to n. For every number, checks if it is present in the array. If found, ignore it. Else return it as answer.

#include <iostream>
#include <vector>
using namespace std;

int missingsum(vector<int>& arr){
    int n = arr.size() + 1;
    for(int i=1;i<=n;i++){
        bool found = false;
        for(int j=0;j<n-1;j++){
            if(arr[j] == i){
                found = true;
                break;
            }
        }
        if(!found){
            return i;
        }
    }        
    return -1;
}

int main(){
    vector<int> arr = {8,2,4,5,3,7,1};
    cout << missingsum(arr) << endl;
    return 0;
}