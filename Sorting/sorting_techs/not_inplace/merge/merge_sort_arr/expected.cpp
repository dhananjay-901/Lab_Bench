//expected approach - the idea is to use the divide and conquer approach to similar to merge sort. we keep dividing the given sorted arrays into smaller groups until we are left with single array. then we start merging these single arrays upward in sorted order, gradually combining them until one fully sorted array remains 

#include <iostream>
#include <vector>

using namespace std;

vector<int> concat(vector<int>& a, vector<int>& b){
    int i=0, j=0;
    int n1 = a.size(), n2 = b.size();
    vector<int> c;
    c.reserve(n1 + n2);

    while(i < n1 && j < n2){
        if(a[i] < b[j]){
            c.push_back(a[i++]);
        }else{
            c.push_back(b[j++]);
        }
    }

    while(i < n1){
        c.push_back(a[i++]);
    }

    while(j < n2){
        c.push_back(b[j++]);
    }
    return c;
}

vector<int> merge(vector<vector<int>>& mat, int low, int high){
    if (low == high) return mat[low];

    int mid = (low + high) / 2;

    vector<int> left = merge(mat, low, mid);
    vector<int> right = merge(mat, mid + 1, high);
    return concat(left, right);
}

vector<int> mergearrays(vector<vector<int>>& mat){
    int k = mat.size();
    if(k==0) return {};
    return merge(mat, 0, k-1);
}

int main(){
    vector<vector<int>> mat = {{1,3,5,7},{2,4,6,8},{0,9,10,11}};

    int k = mat.size();
    vector<int> res = mergearrays(mat);

    for(int val : res){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}