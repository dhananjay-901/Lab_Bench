//check whether all meetings can be attended without time conflicts by first sorting the meeting intervals based on their start times. after sorting it compares each meeting's end time with next meeting's start time to detect any overlaps. if an overlap is found it returns false indicating a scheduling conflict. otherwise it returns true, meaning all meetings can be attended without overlaps

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool canattend(vector<vector<int>>& arr){
	int n = arr.size();
	sort(arr.begin(), arr.end());

	for(int i=0;i<n-1;i++){
		if(arr[i][1] > arr[i+1][0]){
			return false;
		}
	}
	return true;
}

int main(){
	vector<vector<int>> arr = {{2,4},{1,2},{7,8},{5,6},{6,8}};
	cout << (canattend(arr) ? "true" : "false") << endl;
	return 0;
}
