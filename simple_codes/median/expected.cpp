//to find the median of the array randomly select a pivot element and partition the array using quicksort techniqye placing smaller elements to the left and largeer ones on the right. if the pivot lands at the middle index, it is the median. otherwise recursively apply this process to the relevant subarray. for even sized arrays, find the two middle elements and calculate their average

#include <bits/stdc++.h>

using namespace std;

int partition(vector<int>& arr, int left, int right){
	int last = arr[right], i = left, j = left;
	while(j < right){
		if(arr[j] < last){
			swap(arr[i] , arr[j]);
			i++;
		}
		j++;
	}
	swap(arr[i], arr[right]);
	return i;
}

int randompartition(vector<int>& arr,int left, int right){
	int n = right - left + 1;
	int pivot = rand()%n;
	swap(arr[left + pivot], arr[right]);
	return partition(arr, left, right);
}

void medianutil(vector<int>& arr, int left, int right, int k, int& a, int& b){
	if(left <= right){
		int partitionindex = randompartition(arr, left, right);

		if(partitionindex == k){
			b = arr[partitionindex];
			if(a!= -1) return;
		} else if(partitionindex == k - 1){
			a = arr[partitionindex];
			if(b!=-1) return;
		}
		
		if(partitionindex >= k){
			return medianutil(arr, left, partitionindex - 1, k,a,b);
		} else {
			return medianutil(arr, partitionindex + 1,right ,k,a,b);
		}
	}
	return;
}

double findmedian(vector<int>& arr){
	double ans;
	int a = -1, b= -1, n= arr.size();
	if(n%2==0){
		medianutil(arr, 0, n-1,n/2,a,b);
		ans = (a + b) / 2.0;
	}else{
		medianutil(arr, 0, n-1,n/2,a,b);
		ans = b;
	}
	return ans;
}

int main(){
	vector<int> arr = {12,3,6,7,4,19};
	cout << findmedian(arr);
	return 0;
}
