//quick sort is a sorting algorithm based on the divide and conquer that picks an element as a piuvot and partitions the given array around the picked pivot by placing the pivot in its correct position in the sorted array. 

#include <iostream>
#include <vector>

using namespace std;

int partition(vector<int>& arr, int low, int high){
	int pivot = arr[high];

	int i = low - 1;

	for(int j=low;j<=high-1;j++){
		if(arr[j] < pivot){
			i++;
			swap(arr[i], arr[j]);
		}
	}
	swap(arr[i+1], arr[high]);
	return i+1;
}

void quicksort(vector<int>& arr, int low, int high){
	if(low < high){
		int pi = partition(arr, low, high);
		quicksort(arr, low , pi - 1);
		quicksort(arr, pi + 1, high);
	}
}

int main(){
	vector<int> arr = {10,7,8,9,1,5};
	int n = arr.size();
	quicksort(arr, 0, n-1);
	for(int i=0;i<n;i++){
		cout << arr[i] << " ";
	}
	return 0;
}
