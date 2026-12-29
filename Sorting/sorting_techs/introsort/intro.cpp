#include <bits/stdc++.h>

using namespace std;

void swapvalue(int* a , int* b){
	int* temp = a;
	a = b;
	b = temp;
	return;
}

void insertionsort(int arr[], int* begin, int* end){
	int left = begin - arr;
	int right = end - arr;

	for(int i = left+1; i<=right; i++){
		int key = arr[i];
		int j = i-1;

		while(j>=left && arr[j] > key){
			arr[j+1] = arr[j];
			j=j-1;
		}
		arr[j+1] = key;
	}
	return;
}

int* partition(int arr[], int low, int high){
	int pivot = arr[high];
	int i = (low - 1);

	for(int j=low;j<=high-1;j++){
		if(arr[j] <= pivot){
			i++;
			swap(arr[i], arr[j]);
		}
	}
	swap(arr[i+1], arr[high]);
	return (arr + i + 1);
}

int* medianofthree(int* a, int* b, int* c){
	if(*a < *b && *b < *c){
		return (b);
	}
	if(*a < *c && *c <= *b){
		return (c);
	}	
	if(*b <= *a && *a < *c){
		return (a);
	}
	if(*b < *c && *c <= *a){
		return (c);
	}
	if(*c <= *a && *a < *b){
		return (a);
	}
	if(*c <= *b && *b <= *a){
		return (b);
	}
}

void introsortutil(int arr[], int* begin, int* end, int depthlimit){
	int size = end - begin;
	if(size < 16){
		insertionsort(arr, begin, end);
		return;
	}

	if(depthlimit == 0){
		make_heap(begin, end + 1);
		sort_heap(begin, end + 1);
		return;
	}

	int* pivot = medianofthree(begin, begin+size/2, end);

	swapvalue(pivot, end);

	int* partitionpoint = partition(arr, begin - arr, end - arr);
	introsortutil(arr, begin, partitionpoint - 1, depthlimit - 1);
	introsortutil(arr, partitionpoint + 1, end, depthlimit - 1);
	return;
}

void introsort(int arr[], int* begin, int* end){
	int depthlimit = 2*log(end - begin);
	introsortutil(arr, begin, end, depthlimit);
	return;
}

void printarray(int arr[], int n){
	for(int i=0;i<n;i++){
		cout << arr[i] << "\n"[i+1==n];
	}
}

int main(){
	int arr[] = {2,10,24,2,10,11,27,4,2,4,28,16,9,8,28,10,13,24,22,28,0,13,27,13,3,23,18,22,8,8};
	int n = sizeof(arr) / sizeof(arr[0]);

	introsort(arr, arr, arr+n-1);
	printarray(arr, n);
	return 0;
}
