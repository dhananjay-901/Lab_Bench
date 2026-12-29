//The idea is similar to the previous approach where we took a pointer, say count to track where the next non-zero element should be placed. However, on encountering a non-zero element, instead of directly placing the non-zero element at arr[count], we will swap the non-zero element with arr[count]. This will ensure that if there is any zero present at arr[count], it is pushed towards the end of array and is not overwritten.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void pushtozerotoend(vector<int>& arr){
    int count = 0;
    for(int i=0;i<arr.size();i++){
        if(arr[i] != 0){
            swap(arr[i], arr[count]);
            count++;
        }
    }
}

int main(){
    vector<int> arr = {1,2,0,4,3,0,5,0};
    pushtozerotoend(arr);
    for(int num : arr){
        cout << num << " ";
    }
    return 0;
}
