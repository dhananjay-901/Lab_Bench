//given an unsorted array find the minimum difference between any pair in the given array

//the idea is to compare every possible pair of elements in the array and calculate their absolute difference keep track of the minimum difference

#include <iostream>
#include <vector>
#include <climits>
#include <cmath>

using namespace std;

int mindiff(vector<int>& arr){
	int n = arr.size();
	int diff = INT_MAX;

	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(abs(arr[i] - arr[j]) < diff)
				diff = abs(arr[i] - arr[j]);
		}
	}
	return diff;
}

int main(){
	vector<int> arr = {1,5,3,19,18,25};
	cout << mindiff(arr);
	return 0;
}
