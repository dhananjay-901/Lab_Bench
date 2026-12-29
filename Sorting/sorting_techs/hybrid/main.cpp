//prerequisites - insertion sort, quick sort, selection sort. in this main.cpp a hybrid algo with the combination of quick sort and insertion sort is implemented. as the name suggests the hybrid algorithm combines more than one algorithm. why hybrid algorithm? - quicksort algo is efficient if the size of the input is very large. but, insertion sort is more efficient than quick sort in case of small arrats as the number of comparisons and swaps are less compared to quicksort. so we combine the two algosto sort efficiently using both approaches

#include <bits/stdc++.h>

using namespace std;

void insertionsort(int arr[], int low, int n){
	for(int i = low+1; i<n+1;i++){
		int val = arr[i];
		int j = i;
		while(j > low && arr[j-1] > val){
			arr[j] = arr[j-1];
			j-=1;
		}
		arr[j] = val;
	}
}

int partition(int arr[], int low, int high){
	int pivot = arr[high];
	int i, j;
	i = low;
	j = low;

	for(int i = low; i < high ; i++){
		if(arr[i] < pivot){
			int temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
			j+=1;
		}
	}
	int temp = arr[j];
	arr[j] = arr[high];
	arr[high] = temp;
	return j;
}

void quicksort(int arr[], int low, int high){
	if(low < high){
		int pivot = partition(arr, low, high);
		quicksort(arr, low, pivot - 1);
		quicksort(arr, pivot + 1, high);
	}
}

void hybridquicksort(int arr[], int low, int high){
	while(low < high){
		if(high - low + 1 < 10){
			insertionsort(arr, low, high);
			break;
		}else{
			int pivot = partition(arr, low, high);
			if(pivot - low < high - pivot){
				hybridquicksort(arr, low, pivot - 1);
				low = pivot + 1;
			}else{
				hybridquicksort(arr, pivot + 1, high);
				high = pivot - 1;
			}
		}
	}
}

int main(){
	int arr[21] = {24,97,40, 67,88,85, 15,66,53,44,16,52,45,23,90,18,49,80, 23};
	hybridquicksort(arr, 0, 20);
	for(int i=0;i<21;i++){
		cout << arr[i] << " ";
	} 
	return 0;
}
