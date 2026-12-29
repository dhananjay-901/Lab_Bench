//In this approach, we use the merge step of merge sort. During the merge, if the ith element in the left half is smaller than the jth element in the right half, it means that all remaining elements in the right half (from j to end) are greater than the ith element in the left half (since both halves are sorted). Therefore, we add the number of remaining elements in the right half to the surpasser count of the ith element of the left half. This process is repeated for all elements in the left half as they are merged with the right half.
#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int merge(vector<int>& arr, int lo, int mid, int hi, unordered_map<int, int>& m){
    int n1 = mid - lo + 1;
    int n2 = hi - mid;
    vector<int> left(n1), right(n2);

    for(int i=0;i<n1;i++) left[i] = arr[lo+ i];
    for(int j=0;j<n2;j++) right[j] = arr[mid + 1 + j];

    int i=0,j=0,k=lo;

    while(i < n1 && j < n2){
        if(left[i] < right[j]){
            m[left[i]] += n2-j;
            arr[k++] = left[i++];
        }else{
            arr[k++] = right[j++];
        }
    }

    while(i < n1) arr[k++] = left[i++];
    while(j < n2) arr[k++] = right[j++];
    return 0;
}

void mergesort(vector<int>& arr, int lo, int hi, unordered_map<int, int>& m){
    if(lo < hi){
        int mid = lo + (hi-lo) / 2;
        mergesort(arr, lo, mid, m);
        mergesort(arr, mid + 1, hi, m);
        merge(arr, lo, mid, hi, m);
    }
}

vector<int> findsurpasser(vector<int>& arr){
    int n = arr.size();

    unordered_map<int, int> m;

    vector<int> dup = arr;
    mergesort(dup, 0, n-1,m);

    vector<int> res(n);
    for(int i=0;i<n;i++){
        res[i] = m[arr[i]];
    }
    return res;
}

int main(){
    vector<int> arr = {2,7,5,3,8,1};
    vector<int> res = findsurpasser(arr);
    for(int count : res){
        cout << count << " ";
    }
    return 0;
}
