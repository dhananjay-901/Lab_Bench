//given two sorted array a[] and b[] the task is to return union of both the arrays in sorted array. union of two arrays is an array having all distinct elements that are present in either array. the input arrays may contain duplicates
//the intution behind this approach is to gather unique elements from two arrays by checking each element against the current result array. the idea is to traverse both the arrays and for each element, check if the element is present in the result or not. if notm then add this element to the result

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> findunion(vector<int>& a, vector<int>& b){
    vector<int> res;

    for(int i=0;i<a.size();i++){
        int j;
        for(j=0;j<res.size();j++){
            if(res[j] == a[i]){
                break;
            }
        }

        if(j == res.size()){
            res.push_back(a[i]);
        }
    }

    for(int i=0;i<b.size();i++){
        int j;
        for(j = 0;j < res.size();j++){
            if(res[j] == b[i]){
                break;
            }
        }

        if(j == res.size()){
            res.push_back(b[i]);
        }
    }
    sort(res.begin(), res.end());
    return res;
}

int main(){
    vector<int> a = {1,1,2,2,2,4};
    vector<int> b = {2,2,4,4};
    vector<int> res = findunion(a,b);
    for(int i=0;i<res.size();i++){
        cout << res[i] << " ";
    }
    return 0;
}
