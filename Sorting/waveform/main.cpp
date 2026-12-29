//given a sorted array arr[] of integers rearrange them elements in place to form a wave like array. the main idea of this approach is to rearrange it into a wave form by swapping adjacent elements in pairs. since the elemts are in ascending order. then by swapping every pair of adjacent elements we create a pattern where: every even index i holds a greater value greater than or equal to its neighbouring odd indices. the sorted array ensures the numbers are lose enough to form a valid 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void sortinwave(vector<int>& arr){
	int n = arr.size();
	for(int i=0;i<n-1;i+=2)
		swap(arr[i], arr[i+1]);
}

int main(){
	vector<int> arr = {1,2,3,4,5};
	sortinwave(arr);
	for(int i=0;i<arr.size();i++){
		cout << arr[i] << " ";
	}
	cout << endl;
	return 0;
}
