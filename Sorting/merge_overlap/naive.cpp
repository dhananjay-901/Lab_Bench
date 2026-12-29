//given an array of time intervals where arr[i] = [start,end] our task is to merge all the overlapping intervals into one and output the result which sould have only mutually exclusive intervals 

//a simple approach is to group all the intervals by sorting them then start from the first interval and compare it with all other intervals for overlaps. if the first interval overlaps with any other interval, then remove the other interval from the list and merge the other into the first interval. repeat then same steps for the remaining intervals after the first

#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> mergeoverlap(vector<vector<int>>& arr){
	int n = arr.size();

	sort(arr.begin() , arr.end());
	vector<vector<int>> res;

	for(int i=0;i<n;i++){
		int start = arr[i][0];
		int end = arr[i][1];

		if(!res.empty() && res.back()[1] >= end)
			continue;

		for(int j=i+1;j<n;j++){
			if(arr[j][0] <= end)
				end = max(end, arr[j][1]);
		}
		res.push_back({start, end});
	}
	return res;
}

int main(){
	vector<vector<int>> arr = {{7,8}, {1,5},{2,4},{4,6}};
	vector<vector<int>> res = mergeoverlap(arr);
	for(auto interval : res){
		cout << interval[0] << " " << interval[1] << endl;
	}
	return 0;
}
