#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int generaterandompivot(int low, int high){
    srand(time(NULL));
    return low + rand() % (high - low + 1);
}

void quicksort(int arr[], int low, int high){
    if(low < high){
        int pivotindex =  generaterandompivot(low, high);
        int pivotvalue = arr[pivotindex];

        swap(&arr[pivotindex], &arr[high]);
        int i = low - 1;

        for(int j=low;j<high;j++){
            if(arr[j] < pivotvalue){
                i++;
                swap(&arr[i], &arr[j]);
            }
        }

        swap(&arr[i+1], &arr[high]);
        quicksort(arr, low, i);
        quicksort(arr, i+2, high);
    }
}

int main(){
    int arr[] = {5,2,7,3,1,6,4,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    quicksort(arr, 0, n-1);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
