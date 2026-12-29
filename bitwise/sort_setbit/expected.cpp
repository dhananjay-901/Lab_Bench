//The idea is to use counting sort to arrange the elements in descending order of count of set-bits. For any integer, assuming the minimum and maximum set-bits can be 1 and 31 respectively, create an array count[][] of size 32, where each element count[i] stores the elements of given array with count of their set bits equal to i. After inserting all the elements, traverse count[][] in reverse order, and store the elements at each index in the given array.

#include <bits/stdc++.h>
using namespace std;

int countbits(int n){
    int cnt = 0;
    while(n > 0){
        cnt+=(n&1);
        n = n>>1;
    }
    return cnt;
}

vector<int> sortbysetbitcount(vector<int> &arr){
    int n = arr.size();
    vector<vector<int>> count(32);
    for(int i=0;i<n;i++){
        int setbit = countbits(arr[i]);
        count[setbit].push_back(arr[i]);
    }
    vector<int> ans;
    for(int i=31;i>=0;i--){
        for(int k=0;k<count[i].size();k++){
            ans.push_back(count[i][k]);
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {5,2,3,9,4,6,7,15,32};
    vector<int> ans = sortbysetbitcount(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}