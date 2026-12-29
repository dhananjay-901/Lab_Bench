//merge sort is a divide and conquer algorithm that recursively splits an array into two halves sorts each half, and then merges them. a variation of this way 3 way merge sort where instead of splitting the array into two parts, we divide it into three equal parts

#include <bits/stdc++.h>
using namespace std;

void merge(int arr[], int left, int mid1, int mid2, int right){
	int size1 = mid1 - left + 1;
	int size2 = mid2 - mid1;
	int size3 = right - mid2;

	vector<int> leftarr(size1), midarr(size2), rightarr(size3);

	for(int i=0;i<size1;i++){
		leftarr[i] = arr[left + i];
	}
	for(int i=0;i<size2;i++){
		midarr[i] = arr[mid1 + 1 + i];
	}
	for(int i=0;i<size3;i++){
		rightarr[i] = arr[mid2 + 1 + i];
	}

	int i=0,j=0,k=0, index = left;

	while(i < size1 || j < size2 || k < size3){
		int minvalue = INT_MAX, minidx = -1;

		if(i < size1 && leftarr[i] < minvalue){
			minvalue = leftarr[i];
			minidx = 0;
		}

		if(j < size2 && midarr[j] < minvalue){
			minvalue = midarr[j];
			minidx = 1;
		}

		if(k < size3 && rightarr[k] < minvalue){
			minvalue = rightarr[k];
			minidx = 2;
		}

		if(minidx == 0){
			arr[index++] = leftarr[i++];
		}else if(minidx == 1){
			arr[index++] = midarr[j++];
		}else{
			arr[index++] = rightarr[k++];
		}
	}
}

void threewaymerge(int arr[], int left, int right){
	if (left >= right){
		return;
	}

	int mid1 = left + (right - left) / 3;
	int mid2 = left + 2*(right-left) / 3;

	threewaymerge(arr, left, mid1);
	threewaymerge(arr, mid1 + 1, mid2);
	threewaymerge(arr, mid2 + 1, right);
	merge(arr, left, mid1, mid2, right);	
}

int main(){
	int arr[] = {5,2,9,1,6,3,8,4,7};
	int n = sizeof(arr) / sizeof(arr[0]);

	threewaymerge(arr, 0, n-1);

	for(int i=0;i<n;i++){
		cout << arr[i] << ' ';
	}
	return 0;
}
