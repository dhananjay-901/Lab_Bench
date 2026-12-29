//when we add a new interval it may overlap with some contigous intervals in the array. the overlapping intervals can be found in a contigous subarray because the intervals array is already sorted. to remove overlapping we find these overlapping interval's subarray and merge them with new interval to form a single merged interval. now to maintain the order sorted, we first add the lower intervals then this merged interval and finally the remaining intervals in the result

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> insertinterval(vector<vector<int>>& intervals, vector<int>& newinterval){
    vector<vector<int>> res;
    int i = 0;
    int n = intervals.size();

    while(i < n && intervals[i][1] < newinterval[0]){
        res.push_back(intervals[i]);
        i++;
    }

    while(i < n && intervals[i][0] <= newinterval[1]){
        newinterval[0] = min(newinterval[0], intervals[i][0]);
        newinterval[1] = max(newinterval[1], intervals[i][1]);
        i++;
    }
    res.push_back(newinterval);

    while(i < n){
        res.push_back(intervals[i]);
        i++;
    }
    return res;
}

int main(){
    vector<vector<int>> intervals = {{1,3},{4,5},{6,7},{8,10}};
    vector<int> newinterval = {5,6};
    vector<vector<int>> res = insertinterval(intervals, newinterval);
    for(vector<int> interval : res){
        cout << interval[0] << " " << interval[1] << endl;
    }
    return 0;
}
