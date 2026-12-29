//naive partition approach alogrithm - given an array arr[] the task is to partition the array by assuming last element as pivot element. the partition of an array must satisfy the following two conditions - elements smaller than or equal to the pivot element appear before pivot in the array. elements larger than the pivot element appear after pivot in the array. 
//a simple approach to partition an array is to create a new temporary array which will store the rearranged elements. in this approach we first iterate over the original array and add all elements that are smaller than or equal to the pivot to the temporary array. then we add the pivot element to the temporary array with elements that are greater than the pivot. this ensures that the smaller element come before the pivot and the larger elements come after it. now copy the elements from the temporary array back to the original array 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void partition(vector<int>& arr){
	int n = arr.size();
	int pivot = arr[n-1];
	vector<int> temp(n);
	int idx = 0;

	for(int i=0;i<n;i++){
		if(arr[i] <= pivot)
			temp[idx++] = arr[i];
	}
	for(int i=0;i<n;i++){
		if(arr[i] > pivot)
			temp[idx++] = arr[i];
	}
	arr = temp;
}

int main(){
	vector<int> arr = {5,13,6,9,12,11,8};
	partition(arr);

	for(int i=0;i<arr.size();i++){
		cout << arr[i] << " ";
	}
	return 0;
}

//some interesting facts - it is a stable partitioning algo meaning it preserves the relative order of duplicate elements. we can make quick sort stable by using it. it is slower than other partitioning algos because it requires multiple traversals of the array and uses extra space for storing elements. we can easily modify the algorithm to consider the first elements or any other element as pivot by swapping first and last elements and then using the same code
