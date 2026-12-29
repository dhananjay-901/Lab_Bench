//given an 2d array arr[][] where arr[i][0] represents the starting time and arr[i][1] represents the ending time of the ith meeting, determine whether it is possible for a person to attend all meetins without any overlaps considering that a person can attend only one meething at any given time

//a person won't be able to attend all the meetings if any two meetings overlap with each other. so we can use nested loops to iterate over all pairs of meetings and check if any pair of meethings overlap with each other. if no meetings overlap, then it is possible to attend all the meethings else it is impossible to attend all the meetings

#include <iostream>
#include <vector>

using namespace std;

bool isoverlap(vector<int>& meet1, vector<int>& meet2){
	return (meet1[0] >= meet2[0] && meet1[0] < meet2[1]) || (meet2[0] >= meet1[0] && meet2[0] < meet1[1]);
}

bool canattend(vector<vector<int>>& arr){
	int n = arr.size();
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(isoverlap(arr[i] , arr[j]))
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
