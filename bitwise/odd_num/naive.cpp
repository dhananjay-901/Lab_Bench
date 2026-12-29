//Given an array arr[] of positive integers. All numbers occur an even number of times except one number which occurs an odd number of times.
//A Simple Solution is to run two nested loops. The outer loop picks all elements one by one and the inner loop counts the number of occurrences of the element picked by the outer loop. 

#include <iostream>
#include <vector>
using namespace std;

int getoddoccurence(vector<int>& arr, int n){
    for(int i=0;i<n;i++){
        int count = 0;
        for(int j=0;j<n;j++){
            if(arr[i] == arr[j]){
                count++;
            }
        }
        if(count % 2 != 0){
            return arr[i];
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {2,3,5,4,5,2,4,3,5,2,4,4,2};
    int n = arr.size();
    cout << getoddoccurence(arr, n) << endl;
    return 0;
}