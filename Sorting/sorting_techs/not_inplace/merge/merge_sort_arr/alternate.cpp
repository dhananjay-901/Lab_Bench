//the idea is to merge sorted arrays using a min heap. we start by inserting the first element of each array into the heap. the smallest element is always onthe top, so we remove it and add it to the output array. then we insert the next element from the same array into the heap. we repeat this process until the heap is empty. this ensures that we always pick the smallest available element, producing a fully sorted merged array efficiently 

#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

vector<int> mergearrays(const vector<vector<int>>& mat){
    int k = mat.size();

    vector<int> res;

    priority_queue<pair<int, pair<int, size_t>>,
                   vector<pair<int, pair<int, size_t>>>,
                   greater<pair<int, pair<int, size_t>>>> minheap;

    for(int i=0;i<k;++i){

        if(!mat[i].empty()){
            minheap.push({mat[i][0], {i, 0}});
        }
    }

    while(!minheap.empty()){
        auto current = minheap.top();
        minheap.pop();

        int val = current.first;
        int arrIndex = current.second.first;
        size_t elemIndex = current.second.second;

        res.push_back(val);

        if(elemIndex + 1 < mat[arrIndex].size()){
            minheap.push({mat[arrIndex][elemIndex + 1], {arrIndex, elemIndex + 1}});
        }
    }

    return res;
}

int main(){
    vector<vector<int>> mat = {{1,3,5,7},{2,4,6,8},{0,9,10,11}};
    vector<int> res = mergearrays(mat);
    for(int x : res){
        cout << x << " ";
    }
    cout << endl;
    return 0;
}