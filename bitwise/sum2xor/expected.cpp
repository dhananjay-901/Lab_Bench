//assume integers are represented using 32 bits. for each bit position, count how many numbers have 0 and how many have 1, then multiply these counts with 2^i - where i is the bit position to get the contribution of that bit. summing contributions from all bit positions gives the final answer

#include <iostream>
#include <vector>

using namespace std;

long sumxor(vector<int>& arr){
	long sum = 0;
	for(int i=0;i<32;i++){
		int zc = 0, oc = 0;

		for(int j = 0;j<arr.size();j++){
			if((arr[j] >> i) & 1){
				oc++;
			}
			else 
				zc++;
		}
		sum+=(long)oc*zc*(1<<i);
	}
	return sum;
}

int main(){
	vector<int> arr = {5,9,7,6};
	cout << sumxor(arr);
	return 0;
}
