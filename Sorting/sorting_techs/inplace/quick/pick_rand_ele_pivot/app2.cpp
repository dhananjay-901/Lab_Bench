#include <cstdlib>
#include <iostream>

using namespace std;

int partition(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low - 1, j = high + 1;

    while(true){
        do{
            i++;
        }while(arr[i] < pivot);

        do{
            j--;
        }while(arr[j] > pivot);

        if(i>=j){
            return j;
        }
        swap(arr[i], arr[j]);
    }
}

int partition_r(int arr[], int low, int high){
    srand(time(NULL));
    int random = low + rand() % (high - low);
    swap(arr[random], arr[low]);
    return partition(arr, low, high);
}

void quicksort(int arr[], int low, int high){
    if(low < high){
        int pi = partition_r(arr, low, high);
        quicksort(arr, low, pi);
        quicksort(arr, pi + 1, high);
    }
}

void printarray(int arr[], int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[] = {10,7,8,9,1,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    quicksort(arr, 0, n-1);
    printarray(arr, n);
    return 0;
}
