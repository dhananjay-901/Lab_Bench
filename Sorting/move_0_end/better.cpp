//the idea is to move all the zeros to the end of the array while maintaining the relative order of non zero elements using two  intervals. traverse the array once to move all non zero elements to the front while maintaining order, then traverse the remaining positions and fill them with zeros

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void pushzerostoend(vector<int>& arr){
    int count = 0;
    for(int i=0;i<arr.size();i++){
        if(arr[i] != 0){
            arr[count++] = arr[i];
        }
    }
    while(count < arr.size()){
        arr[count++] = 0;
    }
}

int main(){
    vector<int> arr = {1,2,0,4,3,0,5,0};
    pushzerostoend(arr);
    for(int num : arr){
        cout << num << " ";
    }
    return 0;
}
