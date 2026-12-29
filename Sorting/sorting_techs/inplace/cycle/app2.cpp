//this method is a special optimized version of cycle sort that works only when array element are in the range 1 to N or 0 to N. in this case we do not need to explicitly detect cycles; instead we directly place elements at their correct indices using swapping.

#include <bits/stdc++.h>

using namespace std;

void cyclesort(vector<int>& arr){
    int n = arr.size();
    int i = 0;

    while(i< n){
        int correct = arr[i] - 1;
        if(arr[i] != arr[correct]){
            swap(arr[i], arr[correct]);
        }else{
            i++;
        }
    }
}

int main(){
    vector<int> arr = {3,2,4,5,1};
    int n = arr.size();
    cyclesort(arr);
    for(int i = 0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}
