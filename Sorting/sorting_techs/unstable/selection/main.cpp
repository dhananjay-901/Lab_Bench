//selection sort is a comparision based sorting algorithm. it sorts by repeatedly selecting the smallest or largest element from the unsorted portion and swapping it with first unsorted element

#include <bits/stdc++.h>

using namespace std;

void selectionsort(vector<int>& arr){
	int n = arr.size();
	for(int i=0;i<n-1;++i){
		int min_idx = i;

		for(int j=i+1;j<n;++j){
			if(arr[j] < arr[min_idx]){
				min_idx = j;
			}
		}
		swap(arr[i], arr[min_idx]);
	}
}

void printarray(vector<int>& arr){
	for(int &val : arr){
		cout << val << " ";
	}
	cout << endl;
}

int main(){
	vector<int> arr = {64,25,12,22,11};
	printarray(arr);
	selectionsort(arr);
	printarray(arr);
	return 0;
}

//is selection sort a stable sorting algorithm? no selection sort is not a stable as it may change the relative order of equal elements. what is the time complexity of selection sort? selection sort has a time complexity of 0n^2 in the best, average and the worst case. does selectionsort require extra memory? no selection sort is an in place sorting algorithm and requires only o(1) additional space. when is it best to use selection sort? selection sort is best to used for small datasets, educational purposes or when memory usage needs to be minimal. how does selectionsort differ from bubble sort? selection sort selects the minimum element and places it in the correct position with fewer swaps, while bubble sorts repeatedly swaps adjacent elements to sort the array.
