//the main idea is to use the input array itself for tracking it negates the value at the index corressponding to each element to mark it as visited. if it encounters a value that has already been negated it identifies that number as the repeating one. in a second pass, it finds the index that remains positive, which corressponds to the missing number 

#include <iostream>
#include <vector>

using namespace std;

vector<int> findtwoelements(vector<int>& arr){
	int n = arr.size();
	int repeating = -1;

	for(int i=0;i<n;i++){
		int val = abs(arr[i]);
		if(arr[val-1] > 0){
			arr[val - 1] = -arr[val-1];
		}else{
			repeating = val;
		}
	}
	int missing = -1;
	for(int i=0;i<n;i++){
		if(arr[i] > 0){
			missing = i+1;
			break;
		}
	}
	return {repeating, missing};
}

int main(){
	vector<int> arr = {3,1,3};
	vector<int> ans = findtwoelements(arr);
	cout << ans[0] << " " << ans[1] << endl;
	return 0;
}
