//as we know the single pivot quick sort takes a pivto from one of the ends of the array and partitioning the array so that all elemts are left to the ppivot are less than or equal to the pivot and all elements that are right to the pivot are greater than the pivot.
//the idea of dual pivot is to take two pivots, one in the left end of the array and the second in the right end of the array. the left pivot must be less than or equal to the right pivot, so we swap them if necessary. 

#include <bits/stdc++.h>

using namespace std;

int partition(int* arr, int low, int high, int* lp);

void dualpivotquicksort(int* arr, int low, int high){
	if(low < high){
		int lp, rp;
		rp = partition(arr, low, high, &lp);
		dualpivotquicksort(arr, low, lp - 1);
		dualpivotquicksort(arr, lp + 1, rp - 1);
		dualpivotquicksort(arr, rp + 1, high);
	}
}

int partition(int* arr, int low, int high, int* lp){
	if(arr[low] > arr[high]){
		swap(arr[low], arr[high]);
	}

	int j = low + 1;
	int g = high - 1, k = low + 1, p = arr[low], q  = arr[high];

	while( k <= g){
		if(arr[k] < p){
			swap(arr[k], arr[j]);
			j++;
		}
		else if(arr[k] >= q){
			while(arr[g] > q && k < g)
				g--;
			swap(arr[k], arr[g]);
			g--;
			if(arr[k] < p){
				swap(arr[k], arr[j]);
				j++;
			}
		}
		k++;
	}
	j--;
	g++;

	swap(arr[low], arr[j]);
	swap(arr[high], arr[g]);

	*lp = j;
	return g;
}

int main(){
	int arr[] = {24,8,42,75,29,77,38,57};
	dualpivotquicksort(arr, 0, 7);
	cout << "sortedarray: ";
	for(int i=0;i<8;i++){
		cout << arr[i] << " ";
	}
	cout << endl;
	return 0;
}
