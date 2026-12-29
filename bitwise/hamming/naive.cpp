//given an integer array arr[] return the sum of hamming distance between all the pairs of the integers in arr. the hamming distance between two integers is the number of bit positions at which the corressponding bits are different.
//iterate over all pairs using nested loops and compute the hamming distance by comparing their bits. for each bit position, increment the count if the bits differ. sum all such counts to obtain the total hamming distance across all pairs.

#include <iostream>
#include <vector>
using namespace std;

int totalhammingdist(vector<int>& arr){
	int count = 0;
	int n = arr.size();

	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			for(int k=0;k<31;k++){
				if((arr[i] & (1 << k)) && !(arr[j] & (1<<k))){
					count++;
				}
				else if (!(arr[i] & (1<<k)) && (arr[j] & (1 << k))){
					count++;
				}
			}
		}
	}
	return count;
}

int main(){
	vector<int> arr = {4,14,4,14};
	int ans = totalhammingdist(arr);
	cout << ans << endl;
	return 0;
}
