//This approach uses a hash array (or frequency array) to track the presence of each number from 1 to n in the input array. Initialize a hash array to store frequency of each element. Iterate through the hash array to find the number that is missing (i.e., the one with a frequency of 0).

#include <iostream>
#include <vector>
using namespace std;

int missingnumber(vector<int>& arr){
    int n = arr.size() + 1;
    vector<int> hash(n + 1, 0);

    for(int i=0;i<n-1;i++){
        hash[arr[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(hash[i] == 0){
            return i;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {8,2,4,5,3,7,1};
    cout << missingnumber(arr) << endl;
    return 0;
}
