//count the number of 1s at each bit position (0 to 31) across all numbers. for each bit multiply the number of 1s with the number of 0s to get its contribution to the total hamming distance 

#include <iostream>
#include <vector>

using namespace std;

int totalhammingdist(vector<int>& arr){
	int n = arr.size();
	int count = 0;
	vector<int> countone(32 , 0);

	for(int i=0;i<n;i++){
		for(int j=0;j<32;j++){
			if(arr[i] & (1<<j)){
				countone[j]++;
			}
		}
	}

	for(int j=0;j<32;j++){
		count+=countone[j]*(n-countone[j]);
	}
	return count;
}

int main(){
	vector<int> arr = {4,14,4,14};
	int ans = totalhammingdist(arr);
	cout << ans << endl;
	return 0;
}
