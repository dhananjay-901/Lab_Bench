//this workds by intializing two indexes that start at two ends, the two indexes move toward each other until an inversion is found. when an inversion is found, two values are swapped and the process is repeated

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int partition(vector<int>& arr, int low, int high){
    int pivot = arr[low];
    int i = low-1, j = high + 1;
    while(true){
        do {
            i++;
        }while(arr[i] < pivot);

        do{
            j--;
        }while(arr[j] > pivot);

        if( i >= j){
            return j;
        }
        swap(arr[i] , arr[j]);
    }
}

void quicksort(vector<int>& arr, int low, int high){
    if(low < high){
        int pi = partition(arr, low, high);
        quicksort(arr, low, pi);
        quicksort(arr, pi+1, high);
    }
}

void printarray(const vector<int>& arr){
    for(int i : arr){
        cout << i << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {10,7,8,9,1,5};
    quicksort(arr, 0, arr.size() - 1);
    printarray(arr);
    return 0;
}
