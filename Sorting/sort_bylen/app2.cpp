//the main idea of this approach is to use the merge sort algo ti sort a list of strings based on their lengths while maintaining their original order for strings of equal length ensuring stability. the array is recursively divided into halves and during the merge step, strings are compared by length and combined into sorted order

#include <iostream>
#include <vector>

using namespace std;

void merge(vector<string>& arr, int left, int mid, int right){
	int n1 = mid - left + 1;
	int n2 = right - mid;

	vector<string> L(n1), R(n2);
	for(int i=0;i<n1;i++)
		L[i] = arr[left + i];
	for(int j=0;j<n2;j++)
		R[j] = arr[mid + 1 + j];

	int i = 0, j=0, k= left;

	while(i < n1 && j < n2){
		if(L[i].length() <= R[j].length()){
			arr[k++] = L[i++];
		}else{
			arr[k++] = R[j++];
		}
	}
	while(i < n1){
		arr[k++] = L[i++];
	}

	while(j < n2){
		arr[k++] = R[j++];
	}
}

void mergesort(vector<string>& arr, int left, int right){
	if(left < right){
		int mid = left + (right - left) / 2;
		mergesort(arr, left, mid);
		mergesort(arr, mid + 1, right);
		merge(arr, left, mid, right);
	}
}

void sortbylength(vector<string>& arr){
	mergesort(arr, 0, arr.size() - 1);
}

int main(){
	vector<string> arr = {"geeks for geeks", "i" ,"from", "am"};
	sortbylength(arr);
	for(auto& s: arr){
		cout << s << " ";
	}
	cout << endl;
	return dl;
	return 0;
