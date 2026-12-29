//given an integer array arr[] find the xor of the xor values of all possible non empty subarrays of the array
//the idea is to consider every possible non empty subarray of the array. for each subarray calculate the xor of its elements. finally xor all these subarrays results 

#include <iostream>
#include <vector>

using namespace std;

int subarrayxor(vector<int>& arr){
	int result = 0;
	int n = arr.size();

	for(int i=0;i<n;i++){
		int tempxor = 0;
		for(int j=i;j<n;j++){
			tempxor^=arr[j];
			result^=tempxor;
		}
	}
	return result;
}

int main(){
	vector<int> arr = {1,2,4};
	cout << subarrayxor(arr) << endl;
	return 0;
}
