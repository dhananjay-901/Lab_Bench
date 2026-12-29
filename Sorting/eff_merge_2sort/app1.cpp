//given two sorted arrays we need to merge them in O((n+m)*log(n+m)) time with O(1) extra space into a sorted array, when n is the size of the first array, and m is the size of the second array.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int nextgap(int gap){
    if(gap <= 1){
        return 0;
    }
    return (gap / 2) + (gap % 2);
}

void merge(vector<int>& arr1, vector<int>& arr2, int n, int m){
    int gap = n + m;
    gap = nextgap(gap);
    while(gap > 0){
        int i = 0;
        while(i + gap < n){
            if(arr1[i] > arr1[i+gap]){
                swap(arr1[i], arr1[i+gap]);
            }
            i++;
        }

        int j = gap > n ? gap - n : 0;
        while(i < n && j < m){
            if(arr1[i] > arr2[j]){
                swap(arr1[i], arr2[j]);
            }
            i++;
            j++;
        }

        if(j < m){
            j = 0;
            while(j + gap < m){
                if(arr2[j] > arr2[j + gap]){
                    swap(arr2[j], arr2[j + gap]);
                }
                j++;
            }
        }
        gap = nextgap(gap);
    }
}

int main(){
    vector<int> a1 = {10,27,38,43,82};
    vector<int> a2 = {3,9};
    int n = a1.size();
    int m = a2.size();

    merge(a1,a2,n,m);
    for(int i=0;i<n;i++){
        cout << a1[i] << " ";
    }
    cout << endl;
    for(int i=0;i<m;i++){
        cout << a2[i] << " ";
    }
    cout << endl;
    return 0;
}
