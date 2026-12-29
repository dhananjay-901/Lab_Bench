//the idea is to assume the two arrays as a single continous array of size n+m and sort it using gap method of shell sort. here we need to adjust the indices according to whether it lies in a[] or b[] and if the indices lie sin b[] then adjust the indices by subtractin n from it

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void mergearrays(vector<int>& a, vector<int>& b){
	int n = a.size();
	int m = b.size();

	int gap = (n+m+1)/2;

	while(gap > 0){
		int i = 0;
		int j = gap;
		while(j < n + m){
			if(j < n && a[i] > a[j]){
				swap(a[i], a[j]);
			}else if(i < n && j>=n && a[i] > b[j - n]){
				swap(a[i], b[j-n]);
			}else if(i>=n && b[i-n] > b[j-n]){
				swap(b[i-n], b[j-n]);
			}
			i++;
			j++;
		}
		if(gap == 1) break;
		gap = (gap + 1)/2;
	}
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
