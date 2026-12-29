//selection sort is a comparison based sorting algorithm, it sorts by repeatedly selecting the smallest or largest element from unsorted portion and swapping it with the first unsorted element.
#include <bits/stdc++.h>

using namespace std;

void selectionsort(vector<int>& arr){
    int n = arr.size();

    for(int i=0;i<n-1;i++){
        int min_idx = 1;

        for(int j=i+1;j<n;++j){
            if(arr[j] < arr[min_idx]){
                min_idx = j;
            }
        }

        swap(arr[i], arr[min_idx]);
    }
}

void printarray(vector<int>& arr){
    for(int &val : arr){
        cout << val << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {64,25,12,22,11};
    printarray(arr);
    selectionsort(arr);
    printarray(arr);
}
