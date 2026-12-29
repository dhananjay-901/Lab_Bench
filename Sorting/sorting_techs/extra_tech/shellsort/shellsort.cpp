//shell sort is an inplace comparision sort and an optimization of insertion sort. it improves upon the efficiency of insertion sort by allowing elements to be moved over larges distances in the initial stages which significantly reduces the number of swaps required, especially for larger databases

#include <iostream>
#include <vector>

using namespace std;

void shellsort(vector<int>& arr){
	int n = arr.size();

	for(int gap=n/2;gap>0;gap/=2){
		for(int i=gap;i<n;i++){
			int temp = arr[i];
			int j = i;
			while(j >= gap && arr[j - gap] > temp){
				arr[j] = arr[j - gap];
				j-=gap;
			}

			arr[j] = temp;
		}
	}
}

void printarray(const vector<int>& arr){
	for(int num : arr){
		cout << num << " ";
	}
	cout << endl;
}

int main(){
	vector<int> arr = {12,34,54,2,3};
	shellsort(arr);
	printarray(arr);
	return 0;
}
