//The key idea is that by XOR-ing all elements in the array, we eliminate the effect of all numbers that appear twice (since a ^ a = 0), leaving us with x ^ y, the XOR of the two unique elements.  We then find any set bit (typically the rightmost set bit) in this result to find a position where these two numbers differ. Using this bit, we split the numbers into two groups, XOR each group separately, and get the two unique numbers.

#include <iostream>
#include <vector>
using namespace std;

vector<int> singleNum(vector<int>& arr){
	int xorval = 0;
	for(auto i : arr){
		xorval = i ^ xorval;
	}

	xorval &= -xorval;

	vector<int> res(2,0);

	for(int num : arr){
		if((num & xorval) == 0){
			res[0] ^= num;
		}
		else{
			res[1] ^= num;
		}
	}

	if(res[0] > res[1]){
		swap(res[0], res[1]);
	}
	return res;
}

int main(){
	vector<int> arr = {1,2,3,2,1,4};
	vector<int> ans = singleNum(arr);
	cout << ans[0] << " " << ans[1] << endl;
	return 0;
}
