//A Better Solution is to use Hashing. Use array elements as a key and their counts as values. Create an empty hash table. One by one traverse the given array elements and store counts. 

#include <iostream>
#include<vector>
#include <unordered_map>
using namespace std;

int getOddOccurrence(vector<int>&arr,int size){
    unordered_map<int, int> hash;
    for(int i = 0; i < size; i++){
        hash[arr[i]]++;
    }
    for(auto i : hash)
    {
        if(i.second % 2 != 0){
            return i.first;
        }
    }
    return -1;
}

int main(){ 
    vector<int>arr { 2, 3, 5, 4, 5, 2, 4, 3, 5, 2, 4, 4, 2 }; 
    int n = arr.size();
    cout << getOddOccurrence(arr, n); 
    return 0; 
}