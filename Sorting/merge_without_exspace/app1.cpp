//Given two sorted arrays a[] and b[] of size n and m respectively, merge both the arrays and rearrange the elements such that the smallest n elements are in a[] and the remaining m elements are in b[]. All elements in a[] and b[] should be in sorted order.
//naive approach using insert of insertion sort
//The idea is to traverse b[] from the end in reverse order and compare each element with the last (largest) element of a[]. For any index i, if b[i] is smaller than the last element of a[], replace b[i] with the last element of a[] and use insert step of insertion sort to find the correct place of b[i] in a[]. How do we keep a[] sorted? Every time we add any element from b[] to a[], we find the correct index using insert step of insertion sort. How do we keep b[] sorted? This is ensured by the fact that we traverse b[] from end and insert only when current element of b[] is smaller.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void mergearrays(vector<int>& a, vector<int>& b){
    for(int i=b.size() - 1; i >=0; i--){
        if(a.back() > b[i]){
            int last = a.back();
            int j = a.size() - 2;
            while(j>=0 && a[j] > b[i]){
                a[j+1] = a[j];
                j--;
            }

            a[j+1] = b[i];
            b[i] = last;
        }
    }
}

int main(){
    vector<int> a = {1,5,9,10,15,20};
    vector<int> b = {2,3,8,13};
    mergearrays(a,b);
    for(int ele : a) cout << ele << " ";
    cout << endl;
    for(int ele : b) cout << ele << " ";
    return 0;
}
