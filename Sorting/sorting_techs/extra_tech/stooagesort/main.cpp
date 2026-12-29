//stooage sort is a recursive sorting algo. it is not much efficient but interesting sorting algo. it generally divides the array into two overlapping partd 2/3 each. after that it performs sorting in first 2/3 part and then it performs sorting in last 2/3 partand then sorting is done on the first 2/3 part to ensure that the array is sorted
#include <iostream>

using namespace std;

void stooagesort(int arr[], int l, int h){
    if(l >= h){
        return;
    }
    if(arr[l] > arr[h]){
        swap(arr[l], arr[h]);
    }

    if(h - l + 1 > 2){
        int t =  (h-l+1)/3;
        stooagesort(arr, l , h-t);
        stooagesort(arr, l+t , h);
        stooagesort(arr, l , h-t);
    }
}

int main(){
    int arr[] = {2,4,5,3,1};
    int n = sizeof(arr) / sizeof(arr[0]);

    stooagesort(arr, 0, n-1);
    for(int i=0;i<n;i++) cout << arr[i] << " ";
    return 0;
}
