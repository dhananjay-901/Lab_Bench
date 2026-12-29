//implementing quicksort with first element as pivot - the key function in a quick sort is a partition. the target of paritions is toput the pivot in its correct position if the array is sorted and the smaller or equal to its left and higher elements to its right and do all this in linear time. the function takes the first element as pivot, places the pivot elements at its correct position in sorted array, and places all smaller(smaller than or equal to pivot) to left of pivot and all greater elements to right of pivot

#include <bits/stdc++.h>
using namespace std;

int partition(int arr[], int low, int high){
    int pivot = arr[low];

    //this function takes first element as pivot the function places the pivot element [first element] on its sorted position and al the element lesser than pivot will placed left to it, all the element greater than pivot placed right to it.
    int k = high;

    for(int i=high;i>low;i--){
        if(arr[i] > pivot){
            swap(arr[i], arr[k--]);
        }
    }
    swap(arr[low], arr[k]);
    return k;
}

void quicksort(int arr[], int low, int high){
    if(low < high){
        int idx = partition(arr, low, high);
        quicksort(arr, low, idx - 1);
        quicksort(arr, idx + 1, high);
    }
}

void printarray(int arr[], int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[] = {7,6,10,5,9,2,1,15,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    quicksort(arr, 0, n-1);
    printarray(arr, n);
    return 0;
}
