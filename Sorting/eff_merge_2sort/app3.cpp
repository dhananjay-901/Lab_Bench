#include <bits/stdc++.h>

using namespace std;

void mergearray(int arr1[], int arr2[], int n, int m){
    for(int i=0;i<n;i++){
        if(arr1[i] > arr2[0]){
            int temp = arr1[i];
            arr1[i] = arr2[0];
            arr2[0] = temp;

            int firstelement = arr2[0];
            int k;
            for(k = 1; k < m && arr2[k] < firstelement; k++){
                arr2[k-1] = arr2[k];
            }
            arr2[k-1] = firstelement;
        }
    }

    for(int i=0;i<n;i++){
        cout << arr1[i] << " ";
    }
    cout << endl;
    for(int i=0;i<m;i++){
        cout << arr2[i] << " ";
    }
}

int main(){
    int arr1[] = {1,3,5,7};
    int arr2[] = {0,2,6,8,9};
    int n = sizeof(arr1) / sizeof(arr1[0]);
    int m = sizeof(arr2) / sizeof(arr2[0]);
    mergearray(arr1, arr2, n, m);
    return 0;
}
