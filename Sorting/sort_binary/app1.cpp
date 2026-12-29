//segregate 0s and 1s in an array
//Given an array arr[] consisting of only 0's and 1's. Modify the array in-place to segregate 0s onto the left side and 1s onto the right side of the array.
//The idea is to traverse the array once to count the number of 0s C, then calculate the number of 1s as (array length - number of 0s). Finally, update the array by filling the first part with all 0s and the remaining positions with 1s.

#include <iostream>
#include <vector>

using namespace std;

void segregate0and1(vector<int>& arr){
    int count = 0;
    for(int x : arr){
        if(x == 0) count++;
    }

    for(int i=0;i<count;i++) arr[i] = 0;
    for(int i=count;i<arr.size();i++) arr[i] = 1;
}

int main(){
    vector<int> arr = {0,1,0,1,1,1};
    segregate0and1(arr);
    for(int x : arr) cout << x << " ";
    return 0;
}
