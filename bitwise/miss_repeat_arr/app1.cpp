//Given an unsorted array arr[] of size n, containing elements from the range 1 to n, it is known that one number in this range is missing, and another number occurs twice in the array, find both the duplicate number and the missing number.

//the idea is to use a frequency array to keep track of how many times each number appears in the original array. since we know the numbers should range from 1 to n with each appearing exactyl once any numbebr appearing twice is our repeating number and any number with zero frequency is our missing number 

#include <iostream>
#include <vector>

using namespace std;

vector<int> findtwoelements(vector<int>& arr){
	int n = arr.size();
	vector<int> freq(n+1,0);
	int repeating = -1, missing = -1;

	for(int i=0;i<n;i++){
		freq[arr[i]]++;
	}

	for(int i=1;i<=n;i++){
		if(freq[i] == 0) missing = i;
		else if(freq[i] == 2) repeating = i;
	}
	return {repeating, missing};
}

int main(){
	vector<int> arr = {3,1,3};
	vector<int> ans = findtwoelements(arr);
	cout << ans[0] << " " << ans[1] << endl;
	return 0;
}
