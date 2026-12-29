//we can use the fact that the nth smallest element in the sorted combined array acts as a pivot dividing the element among a[] and b[] initially this nth smallest element can lie in either array so instead of finding it, we can find the first index idx in a[] such that the elements after this index were larger than the pivot. elements of a[] placed after the index idx should be replaced with smaller elements from b[] now all elements were in the correct arrays and we can apply sorting to both arrays to maintain the order.

#include <iostream>
#include <vector>
#include <algorithm>
#include <limits.h>

using namespace std;

int kthsmallest(vector<int>& a, vector<int>& b, int k){
	int n = a.size(), m = b.size();

	int low = 0, high = n, idx = 0;

	while (low <= high){
		int mid1 = (low + high)/2;
		int mid2 = k - mid1;

		if(mid2 > m){
			low = mid1 + 1;
			continue;
		}

		int l1 = (mid1 == 0 ? INT_MIN : a[mid1 - 1]);
		int r1 = (mid1 == n ? INT_MAX : a[mid1]);

		int l2 = (mid2 == 0 ? INT_MIN : b[mid2 - 1]);
		int r2 = (mid2 == m ? INT_MAX : b[mid2]);

		if(l1 <=r2 && l2 <= r1){
			idx = mid1;
			break;
		}

		if(l1 > r2){
			high = mid1 - 1;
		}
		else
			low = mid1 + 1;
	}
	return idx;
}

void mergearrays(vector<int>& a, vector<int>& b){
	int n = a.size();
	int m = b.size();
	int idx = kthsmallest(a,b,n);

	for(int i=idx;i<n;i++){
		swap(a[i], b[i-idx]);
	}

	sort(a.begin(), a.end());
	sort(b.begin(), b.end());
}

int main(){
	vector<int> a = {1,5,9,10,15,20};
	vector<int> b = {2,3,8,13};
	mergearrays(a,b);
	for(int ele : a)
		cout << ele << " ";
	cout << endl;
	for(int ele : b)
		cout << ele << " ";
	return 0;
}
