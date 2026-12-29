//radix sort is a linear sorting algorithm for fixed length of digit counts that sorts elements by processing them digit by digit. it is a efficient non comparison sorting algorithm for sorting integers or strings with fixed length keys as it compare digit by digit for character by character. it repeatedly distributes the elements into buckets based on each digit's value. this is different from other algorithms like merge and quick sort where we compare elements directly 

#include <iostream>

using namespace std;

int getmax(int arr[], int n){
	int mx = arr[0];
	for(int i=1;i<n;i++){
		if(arr[i] > mx){
			mx = arr[i];
		}
	}
	return mx;
}

void countsort(int arr[], int n, int exp){
	int output[n];
	int i, count[10] = {0};

	for(i=0;i<n;i++){
		count[(arr[i] / exp)%10]++;
	}

	for(i=1;i<10;i++){
		count[i]+=count[i-1];
	}
	
	for(i=n-1;i>=0;i--){
		output[count[(arr[i] / exp)%10] - 1] = arr[i];
		count[(arr[i] / exp ) % 10]--;
	}

	for(i=0;i<n;i++){
		arr[i] = output[i];
	}
}

void radixsort(int arr[], int n){
	int m = getmax(arr, n);
	for(int exp=1;m/exp >0;exp*=10)
		countsort(arr, n, exp);
}

void print(int arr[], int n){
	for(int i=0;i<n;i++){
		cout << arr[i] << endl;
	}
}

int main(){
	int arr[] = {170,45,75,90,802,24,2,66};

	int n = sizeof(arr) / sizeof(arr[0]);
	radixsort(arr, n);
	print(arr, n);
	return 0;
}
