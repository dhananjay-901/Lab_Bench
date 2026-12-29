//given an array of size n the task is to sort the given array using iterative merge sort 
//the idea is to implement an iterative merge sort that avoids recursion by taking a bottom up approach starting with individual elements and progressively merging sorted subarrays of increasing sizes(1,2,4,8) where at each level we pair adjacent subarrays and merge them until the entire array is closed

#include <iostream>
#include <vector>

using namespace std;

void merge(vector<int>& arr, int left, int mid, int right){
	int n1 = mid - left + 1;
	int n2 = right - mid;

	vector<int> arr1(n1), arr2(n2);

	for(int i=0;i<n1;i++)
		arr1[i] = arr[left + i];
	for(int j=0;j<n2;j++)
		arr2[j] = arr[mid + 1 + j];
	int i = 0;
	int j = 0;
	int k = left;

	while(i < n1 && j < n2){
		if(arr1[i] <= arr2[j]){
			arr[k] = arr1[i];
			i++;
		}else{
			arr[k] = arr2[j];
			j++;
		}
		k++;
	}
	while(i < n1){
		arr[k] = arr1[i];
		i++;
		k++;
	}
	while(j < n2){
		arr[k] = arr2[j];
		j++;
		k++;
	}
}

void mergesort(vector<int>& arr){
	int n = arr.size();
	for(int currsize = 1; currsize <= n-1; currsize = 2*currsize){
		for(int leftstart=0;leftstart<n-1;leftstart+=2*currsize){
			int mid = min(leftstart + currsize -1, n-1);
			int rightend = min(leftstart + 2*currsize-1, n-1);
			merge(arr, leftstart, mid, rightend);
		}
	}
}

int main(){
	vector<int> arr = {4,1,3,9,7};
	mergesort(arr);
	for(auto val : arr){
		cout << val << " ";
	}
	return 0;
}
