//given an array of n integers, find the sum of xor of all pairs of numbers in the array 

//iterate over all unique pairs of elements and compute their xor adding each result to the total sum

#include <vector>
#include <iostream>

using namespace std;

long sumxor(vector<int> arr){
	long sum = 0;
	for(int i=0;i<arr.size()-1;i++){
		for(int j=i+1;j<arr.size();j++){
			sum+=arr[i]^arr[j];
		}
	}
	return sum;
}

int main(){
	vector<int> arr = {5,9,7,6};
	cout << sumxor(arr);
	return 0;
}
