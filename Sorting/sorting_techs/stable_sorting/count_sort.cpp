//count sort is a non comparison based sorting algorithm. it is particularly efficient when the range of input values is small compared to the number of elements to be sorted
//the basic idea behind counting sort is to count the frequency of each distinct element in the input array and use that information to place the elements in their correct sorted positions.

#include <iostream>
#include <vector>

using namespace std;

vector<int> countsort(vector<int>& arr){
	int n = arr.size();

	int maxval = 0;
	for(int i=0;i<n;i++){
		maxval = max(maxval, arr[i]);
	}

	vector<int> cntarr(maxval + 1, 0);

	for(int i=0;i<n;i++){
		cntarr[arr[i]]++;
	}

	for(int i=1;i<=maxval;i++){
		cntarr[i]+=cntarr[i-1];
	}

	vector<int> ans(n);

	for(int i=n-1;i>=0;i--){
		ans[cntarr[arr[i]] - 1] = arr[i];
		cntarr[arr[i]]--;
	}
	return ans;
}

int main(){
	vector<int> arr = {2,5,3,0,2,3,0,3};
	vector<int> ans = countsort(arr);
	for(int x : ans){
		cout << x << " ";
	}
	return 0;
}

