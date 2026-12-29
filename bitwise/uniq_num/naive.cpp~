//given an array arr[] containing 2*n + 2 positive numbers out of which 2*n numbers exist in pairs whereas the other two number occur exactly once and are distinct. the task is to find the two unique numbers.

//this approach iterates through the array and counts the frequency of each element using a nested loop

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> singlenum(vector<int>& arr){
	int n = arr.size();

	vector<int> ans;

	for(int i=0;i<n;i++){
		int count = 0;
		for(int j=0;j<n;j++){
			if(arr[i] == arr[j]){
				count++;
			}
		}

		if(count == 1){
			ans.push_back(arr[i]);
		}
	}
	sort(ans.begin(), ans.end());
	return ans;
}

int main(){
	vector<int> arr = {1,2,3,2,1,4};
	vector<int> ans = singlenum(arr);
	for(auto it : ans){
		cout << it << " ";
	}	
	return 0;
}
