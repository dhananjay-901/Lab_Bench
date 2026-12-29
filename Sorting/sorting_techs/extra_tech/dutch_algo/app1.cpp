//given an array arr[] consisting of only 0s, 1s and 2s the objective is to sort the array put all 0s first then 1s and then 2s in last
//this problem is famously called dutch national flag problem. given n balls of red white and blue arranged in a line in random order. you have to arrange all the balls such that the balls with the same colors are adjacent with the order of the ablls with the order of the colors being red, white and blue

//this is naive approach 
//the idea is to simply sort the array using a standard sorting algorithm or sort library function. this will simply place all the 0s first then all 1s and 2s at the last.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void sort012(vector<int>& arr){
	sort(arr.begin(), arr.end());
}

int main(){
	vector<int> arr = {0,1,2,0,1,2};
	sort012(arr);
	for(int i=0;i<arr.size();i++){
		cout << arr[i] << " ";
	}
	return 0;
}
