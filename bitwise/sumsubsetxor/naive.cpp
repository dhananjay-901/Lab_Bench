//we are given an array arr[] find the sum of xor values of all possible subsets of the array.
//we can use recursion to explore all possible subsets. at each step, we will decide whether to include or exclude the current element, and we update the running xor value based on that choice. this allows us to compute the xor ontribution of every subset. by returning the sum of the results from both choices, one including the element and one excluding it we accumulate the total xor sum of all subsets

#include <iostream>
#include <vector>

using namespace std;

int xorrecur(int i, int xorofsubset, vector<int>& arr){
	if(i==arr.size()) return xorofsubset;

	int subset1 = xorrecur(i+1, xorofsubset ^ arr[i], arr);

	int subset2 = xorrecur(i+1, xorofsubset, arr);
	return subset1 + subset2;
}

int subsetxorsum(vector<int>& arr){
	return xorrecur(0,0,arr);
}

int main(){
	vector<int> arr = {1,2,3};
	cout << subsetxorsum(arr) << endl;
	return 0;
}
