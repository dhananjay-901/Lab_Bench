//actually we can use the previous approach without finding the pivot index. we just need to swap the rightmost element in a[] with leftmost element in b[] then second rightmost element in a[] with second leftmost element in b[] and so on. this will continue until the selected element from a[] is larger than selected element from b[]. when we reach at the pivot index this condition fails automatically and we will stop here. now sort both the arrays to maintain the order

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void mergearrays(vector<int>& a, vector<int>& b){
	int i = a.size() - 1, j = 0;
	while(i >= 0 && j < b.size() && a[i] > b[j]){
		swap(a[i--], b[j++]);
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
