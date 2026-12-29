//given an array arr[] the task is to find the median of this array. the median of an array of size n is defined as the middle element when n is odd and the average of the middle two elements when they are even 

//naive approach - the basic idea is to sort the array and check the array size if its odd then return the middle otherwise return the averafe of the two middle elements 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

double findmedian(vector<int>& arr){
	int n = arr.size();

	sort(arr.begin(), arr.end());

	if(n%2!=0)
		return arr[n/2];
	return (arr[(n-1)/2] + arr[n/2]) / 2.0;
}

int main(){
	vector<int> arr = {1,3,4,2,7,5,8,6};
	double ans = findmedian(arr);
	cout << ans << endl;
	return 0;
}
