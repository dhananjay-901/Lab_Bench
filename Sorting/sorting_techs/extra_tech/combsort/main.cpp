//comb sort is mainly an improvement over bubble sort. bubble sort always compares adjacent values. so all inversions are removed one by one. comb sort improves on bubble sort by using a gap of the size of more than 1. the gap starts with a large value and shrinks by a factor of 1.3 in every iteration until it reaches 1. thus comb sort removes more than one inversion count with one swap and performs better than bubble sort
#include <bits/stdc++.h>

using namespace std;

int getnextgap(int gap){
	gap = (gap*10)/13;

	if(gap < 1)
		return 1;
	return gap;
}

void combsort(int a[], int n){
	int gap = n;
	bool swapped = true;

	while(gap != 1 || swapped == true){
		gap = getnextgap(gap);

		swapped = false;

		for(int i=0;i<n-gap;i++){
			if(a[i] > a[i+gap]){
				swap(a[i], a[i+gap]);
				swapped = true;
			}
		}
	}
}

int main(){
	int a[] = {8,4,1,56,3,-44,23,-6,28,0};
	int n = sizeof(a) / sizeof(a[0]);
	combsort(a,n);
	for(int i=0;i<n;i++){
		cout << a[i] << " ";
	}
	cout << endl;
	return 0;
}
