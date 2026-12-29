//the idea is to use xor operations to isolate the missing and repeating numbers. by xoring all array elements with numbers 1 to n we get the xor of our missing and repeating numbers. then using a set bits in this xor result, we can divide all numbers into two groups, which helps us seperate the missing and repeating numbers.

#include <iostream>
#include <vector>

using namespace std;

vector<int> findtwoelements(vector<int>& arr){
	int n = arr.size();
	int xorval = 0;

	for(int i=0;i<n;i++){
		xorval^=arr[i];
		xorval^=(i+1);
	}

	int setbitsindex = xorval & ~(xorval - 1);
	int x = 0, y = 0;

	for(int i=0;i<n;i++){
		if(arr[i] & setbitsindex){
			x^=arr[i];
		}
		else{
			y^=arr[i];
		}

		if((i+1) & setbitsindex){
			x^=(i+1);
		}
		else{
			y^=(i+1);
		}
	}

	int missing, repeating;
	int xcnt = 0;
	for(int i=0;i<n;i++){
		if(arr[i] == x){
			xcnt++;
		}
	}

	if(xcnt == 0){
		missing = x;
		repeating = y;
	}
	else{
		missing = y;
		repeating = x;
	}
	return {repeating, missing};
}

int main(){
	vector<int> arr = {3,1,3};
	vector<int> ans = findtwoelements(arr);
	cout << ans[0] << " " << ans[1] << endl;
	return 0;
}
