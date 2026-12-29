//the main idea is simple: for every element count how many element are smalleer than it. this count gives its correct position in sorted array. if the element is not already at its correct position place it there. while placing another element gets displaced - repeat the same process for that element. this continues until we come back to the starting point, forming a cycle

#include <bits/stdc++.h>
using namespace std;

void cyclesort(vector<int>& arr){
  int n = arr.size();

  for(int cycle_sort = 0; cycle_sort <= n - 2; cycle_sort++){
    int item = arr[cycle_sort];

    int pos = cycle_sort;

    for(int i=cycle_sort+1;i<n;i++){
      if (arr[i] < item){
        pos++;
      }
    }

    if(pos == cycle_sort) continue;

    while(item == arr[pos]) pos+=1;

    if(pos!=cycle_sort){
      swap(item, arr[pos]);
    }

    while(pos!= cycle_sort){
      pos = cycle_sort;

      for(int i=cycle_sort+1;i<n;i++){
        if(arr[i] < item){
          pos+=1;
        }
      }

      while(item == arr[pos]){
        pos+=1;
      }

      if(item!= arr[pos]){
        swap(item, arr[pos]);
      }
    }
  }
}

int main(){
  vector<int> arr = {3,5,2,1,4};

  int n = arr.size();

  cyclesort(arr);

  for(int i=0;i<n;i++){
    cout << arr[i] << " ";
  }
  return 0;
}
