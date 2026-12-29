//this algorithm works by assuming the pivot element as the last element. if any other element is given as a pivot element then swap it first with the last element. now initialise two variables i as low and j also low, iterate over the array and increment i when arr[j] <= pivot and swap arr[i] with arr[j] otherwise increment only j. after coming out from the loop swap arr[i+1] with arr[hi] this i stores the pivot element

#include <bits/stdc++.h>

using namespace std;

int partition(vector<int>& arr,int low, int high){
    int pivot = arr[high];
    int i = (low-1);

    for(int j=low;j<=high-1;j++){
        if(arr[j] <= pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[high]);
    return (i+1);
}

void quicksort(vector<int>& arr, int low, int high){
    if(low < high){
        int pi = partition(arr, low, high);
        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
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
    int n = arr.size();
    quicksort(arr, 0, n-1);
    printarray(arr);
    return 0;
}
