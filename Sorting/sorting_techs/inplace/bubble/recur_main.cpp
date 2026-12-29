//recursive implementation of bubble sort
/*1. difference between iterative and recursive bubble sort? recursive bubble sort runs on auxiliary space complexity whereas iterative bubble sort runs o1 auxiliary space complexity

2. which is faster iterative or recursive bubble sort - based on the number comparisons in each method, the recursive bubble sort is better than the iterative bubble sort, but the time complexity for both the methods is same.

3. which sorting method we should prefer more iterative or recursive bubble sort? - both the methods complete the computation at the same time but iterative code takes less memory than recursive one, so we should prefer iterative bubble sort more than recursive bubble sort*/

#include <bits/stdc++.h>
using namespace std;

void bubblesort(int arr[], int n){
    if(n==1) return;
    int count = 0;
    for(int i=0;i<n-1;i++){
        if(arr[i] > arr[i+1]){
            swap(arr[i] , arr[i+1]);
            count++;
        }

        if(count == 0) return;
    }
    bubblesort(arr,n-1);
}

void printarray(int arr[], int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << " ";
}

int main(){
    int arr[] = {64,34,25,12,22,11,90};
    int n = sizeof(arr) / sizeof(arr[0]);
    bubblesort(arr, n);
    printarray(arr, n);
    return 0;
}
