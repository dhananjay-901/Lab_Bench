//each element arr[i] 0 based index appears in all subarrays that start at or before index i and end at or after index i. there i+1 choices for the starting index from 0 to i and n-i choices for the ending index from i to n-1 so that total number of subarrays containing arr[i] is i+1 * n-i.
//in the xor of all subarrays an element only contributes if it appears an odd number of times because xoring a number an even number of times cancels it out. there we include arr[i] in the final xor only if both i+1 and n-i are odd as multiplication of two odd numbers only results in an odd number

#include <iostream>
#include <vector>

using namespace std;

int subarrayxor(vector<int>& arr){
	int result = 0;
	int n = arr.size();
	for(int i=0;i<n;i++){
		if((i+1)%2 !=0 && (n-i)%2!=0)
			result ^= arr[i];
	}
	return result;
}

int main(){
	vector<int> arr = {1,2,4};
	cout << subarrayxor(arr) << endl;
	return 0;
}
