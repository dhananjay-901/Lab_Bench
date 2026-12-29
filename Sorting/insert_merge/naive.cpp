//given a set of non overlapping intervals[][] where intervals = [start, end] represent the start and the end of the ith event and intervals is sorted in ascending order by start and a new interval insert the interval at the correct position such that after insertion the intervals remain sorted. if the insertion results in overlapping intervals, then merge the overlapping intervals, assume that the set of non overlapping intervals is sorted based on start time

//the approach is to append the new interval to the given array of intervals and then handle the overlapping of intervals. so we will use the same approach as merge overlapping intervals to merge the overlapping intervals after insertion 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> mergeoverlap(vector<vector<int>>& intervals){
	sort(intervals.begin(), intervals.end());

	vector<vector<int>> res;

	res.push_back(intervals[0]);

	for(int i=1;i<intervals.size();i++){
		vector<int>& last = res.back();
		vector<int>& curr = intervals[i];

		if(curr[0] <= last[1])
			last[1] = max(last[1] , curr[1]);
		else
			res.push_back(curr);
	}
	return res;
}

vector<vector<int>> insertinterval(vector<vector<int>>& intervals, vector<int>& newinterval){
	intervals.push_back(newinterval);
	return mergeoverlap(intervals);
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
