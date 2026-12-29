//Given an array of integers, sort the array (in descending order) according to count of set bits in binary representation of array elements.
//The idea is to use the inbuilt sort function and custom comparator to sort the array according to set-bit count.
#include <bits/stdc++.h>
using namespace std;

int countbits(int n){
    int cnt = 0;
    while(n > 0){
        cnt+=(n&1);
        n = n >> 1;
    }
    return cnt;
}

vector<int> sortbysetbitcount(vector<int>& arr){
    auto comp = [&](int a, int b){
        int cnt1 = countbits(a);
        int cnt2 = countbits(b);
        return cnt1 > cnt2;
    };
    stable_sort(arr.begin(), arr.end(), comp);
    return arr;
}

int main(){
    vector<int> arr = {5,2,3,9,4,6,7,15,32};
    vector<int> res = sortbysetbitcount(arr);
    for(int i = 0; i < arr.size(); i++){
        cout << res[i] << " ";
    }
    return 0;
}
