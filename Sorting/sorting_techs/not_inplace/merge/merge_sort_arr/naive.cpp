//given a 2d matrix mat[][] of size nxm consisting of sorted arrays, where each row is sorted in non decreasing order, find a single sorted array that contains all the elements from the matrix

//naive approach - the idea is to merges sorted arrays by first flattening all the arrays into a single one dimensional vector. then sorts this combined vector using the standard sorting algorithm. this ensures that final result is a fully sorted array containing all elements from the input arrays 

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

vector<int> mergearrays(vector<vector<int>>& mat){
    vector<int> res;

    for(const auto& vec : mat){
        for(int val : vec){
            res.push_back(val);
        }
    }

    sort(res.begin(), res.end());
    return res;
}

int main(){
    vector<vector<int>> mat = {{1,3,5,7},{2,4,6,8},{0,9,10,11}};

    vector<int> res = mergearrays(mat);
    for(int val : res){
        cout << val << " ";
    }
    return 0;
}