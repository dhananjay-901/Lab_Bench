//tim sort is a hybrid sorting algorithm that uses the ideas of merge sort and insertion sort.

//Timsort’s time complexity comes from the combination of two phases — sorting small runs using Insertion Sort and merging those runs using a Merge Sort like process.Sorting Part: Detecting the runs takes linear time, O(n). Each run is then sorted using Insertion Sort, which takes O(k²) for a run of size k. Since there are about n/k such runs, the total cost for sorting all runs becomes O(n*k), which simplifies to O(n) because k is a small constant.Merging Part: Merging two runs of total length m takes O(m) time. Every element in the array participates in each level of merging once, so each merge level costs O(n). As runs double in size after every merge, the number of merge levels is approximately log(n/k). Hence, the total merging cost becomes O(n log(n/k)), which simplifies to O(n log n).Combining both steps gives the overall time complexity: sorting runs O(n) + merging runs O(n log n) = O(n log n).


#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int minrun = 32;

int calcminrun(int n){
    int r = 0;
    while(n >= minrun){
        r|=(n&1);
        n >>=1;
    }
    return n+r;
}

void insertionsort(vector<int>& arr, int left, int right){
    for(int i=left+1;i<=right;i++){
        int key = arr[i];
        int j = i-1;
        while(j >= left && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

void merge(vector<int>& arr, int l, int m, int r){
    vector<int> left(arr.begin() + l, arr.begin() + m + 1);
    vector<int> right(arr.begin() + m + 1, arr.begin() + r + 1);

    int i=0,j=0,k=l;

    while(i < left.size() && j < right.size()){
        if(left[i] <= right[j]) arr[k++] = left[i++];
        else arr[k++] = right[j++];
    }
    while(i < left.size()) arr[k++] = left[i++];
    while(j < right.size()) arr[k++] = right[j++];
}

int findrun(vector<int>& arr, int start, int n){
    int end = start + 1;
    if(end == n) return end;

    if(arr[end] < arr[start]){
        while(end < n && arr[end] < arr[end - 1]) end++;
        reverse(arr.begin() + start, arr.begin() + end);
    }else{
        while(end < n && arr[end]>=arr[end-1]) end++;
    }
    return end;
}

void timsort(vector<int>& arr){
    int n = arr.size();
    int minrun = calcminrun(n);
    vector<pair<int,int>> runs;
    int i = 0;
    while(i <n){
        int runend = findrun(arr, i, n);
        int runlen = runend - i;

        if(runlen < minrun){
            int end = min(i + minrun, n);
            insertionsort(arr, i, end - 1);
            runend = end;
        }
        runs.push_back({i, runend});
        i = runend;

        while(runs.size() >  1){
            int l1 = runs[runs.size() - 2].first;
            int r1 = runs[runs.size() - 2].second;
            int l2 = runs[runs.size() - 1].first;
            int r2 = runs[runs.size() - 1].second;

            int len1 = r1-l1;
            int len2 = r2-l2;

            if(len1 <- len2){
                merge(arr, l1, r1 - 1, r2-1);
                runs.pop_back();
                runs[runs.size() - 1] = {l1,r2};
            }else break;
        }
    }

    while(runs.size() > 1){
        int l1 = runs[runs.size() - 2].first;
        int r1 = runs[runs.size() - 2].second;
        int l2 = runs[runs.size() - 1].first;
        int r2 = runs[runs.size() - 1].second;

        merge(arr, l1, r1 - 1, r2-1);
        runs.pop_back();
        runs[runs.size() - 1] = {l1,r2};
    }
}

int main(){
    vector<int> arr = {5,21,7,23,19,10,1,3,2};
    timsort(arr);
    for(int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}
