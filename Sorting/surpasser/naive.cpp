//Given an array of distinct integers arr[], a surpasser of an element arr[i] is any element arr[j] such that j > i and arr[j] > arr[i]. Find the number of surpassers for each element in the array.

#include <iostream>
#include <vector>

using namespace std;

vector<int> findsurpasser(vector<int>& arr){
    int n = arr.size();
    vector<int> res(n,0);

    for(int i=0;i<n;i++){
        int count = 0;
        for(int j=i+1;j<n;j++){
            if(arr[j] > arr[i]){
                count++;
            }
        }
        res[i] = count;
    }
    return res;
}

int main(){
    vector<int> arr = {2,7,5,3,8,1};
    vector<int> res = findsurpasser(arr);
    for(auto count : res){
        cout << count << " ";
    }
    return 0;
}
