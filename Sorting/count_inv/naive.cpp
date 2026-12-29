//Given an integer array arr[] of size n, find the inversion count in the array. Two array elements arr[i] and arr[j] form an inversion if arr[i] > arr[j] and i < j. Note: Inversion Count for an array indicates that how far (or close) the array is from being sorted. If the array is already sorted, then the inversion count is 0, but if the array is sorted in reverse order, the inversion count is maximum.
//The main idea of this approach is to count the number of inversions in an array by using nested loops, checking every possible pair of elements and counting how many such pairs satisfy the inversion condition. The outer loop starts from the first element and goes up to the second-to-last element, and for each i, the inner loop runs from the next element (i + 1) to the end of the array. This ensures that all pairs (i, j) where i < j are checked. Inside the inner loop, it checks if arr[i] > arr[j], if so, it means there is an inversion, and the invCount is incremented.
#include <iostream>
#include <vector>

using namespace std;

int inversioncount(vector<int>& arr){
    int n = arr.size();
    int invcount = 0;

    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i] > arr[j]){
                invcount++;
            }
        }
    }
    return invcount;
}

int main(){
    vector<int> arr = {4,3,2,1};
    cout << inversioncount(arr) <<  endl;
    return 0;
}
