//the idea is to determine how many subsets will have a particular bit set in their xor value. a bit continues to the xor only when it appears an odd number of times in a subset. so if a bit appears k times in the array it can contribute when it is chosen 1,3,5 times in the subset up to at most k times. by counting how many subsets produce  a odd occurrence for each bit, and repeating this process for every bit position, we can compute the total contribution of each bit and sum these contributions to get the final xor sum of all subsets

nclude<iostream>
#include <vector>
using namespace std;

int subsetxorsum(vector<int>& arr){
	int n = arr.size();
	int bits = 0;

	for(int i=0;i<n;++i){
		bits |=arr[i];
	}
	int ans = bits*pow(2, n-1);
	return ans;
}

int main(){
	vector<int> arr = {1,2,3};
	cout << subsetxorsum(arr) << endl;
	return 0;
}
