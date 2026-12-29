#include <iostream>
#include <vector>

using namespace std;

void compandswap(vector<int>& arr, int i, int j, int direction){
    if((direction == 1 && arr[i] > arr[j]) || (direction == 0 && arr[i] < arr[j])){
        swap(arr[i], arr[j]);
    }
}

void bitonicmerge(vector<int>& arr, int low, int cnt, int direction){
    if(cnt > 1){
        int k = cnt / 2;
        for(int i=low;i<low+k;i++){
            compandswap(arr, i,i+k,direction);
        }

        bitonicmerge(arr, low, k, direction);
        bitonicmerge(arr, low+k,k,direction);
    }
}

void bitonicsort(vector<int>& arr, int low, int cnt, int direction){
    if(cnt > 1){
        int k = cnt/2;
        bitonicsort(arr, low, k, 1);
        bitonicsort(arr, low + k, k, 0);
        bitonicmerge(arr, low, cnt, direction);
    }
}

void sortarray(vector<int>& arr){
    int up = 1;
    bitonicsort(arr, 0, arr.size(), up);
}

int main(){
    vector<int> arr = {7,3,4,8,6,2,1,5};
    sortarray(arr);
    for(int x : arr) cout << x << " ";
    return 0;
}
