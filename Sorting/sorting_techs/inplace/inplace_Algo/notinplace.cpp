//strict - definition - an in place algorithm is an algorithm that does not need an extra speed and produces an output in the same memory that contains the data by transforming the input in place. however a small context extra space used for variables is allowed
// broad definition - in place means that the algorithm does not use extra space for manipulating the input but may require a small through non constant extra space for its operation usually this space is ologn sometimes anything on smaller than linear is allowed

//not in place implementation of reversing any array

#include <bits/stdc++.h>

using namespace std;

void reversearray(int arr[], int n){
  int rev[n];
  for(int i=0;i<n;i++){
    rev[i] = arr[n-1-i];
  }
  for(int i=0;i<n;i++){
    arr[i] = rev[i];
  }
}

void printarray(int arr[], int size){
  for(int i=0;i<size;i++){
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main(){
  int arr[] = {1,2,3,4,5,6};
  int n = sizeof(arr) / sizeof(arr[0]);
  printarray(arr,n);
  reversearray(arr,n);
  printarray(arr, n);
  return 0;
}
