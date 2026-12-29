//given an array of non negative integers arr[], arrange them such that their concatenation forms the largest possible number. return the result as a string since it may be too large for standard integer types.

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

static bool mycompare(string& s1, string& s2){
	return (s1 + s2) > (s2 + s1);
}

string findlargest(vector<int>& arr){
	vector<string> numbers;
	for(int ele:arr){
		numbers.push_back(to_string(ele));
	}

	sort(numbers.begin(), numbers.end(), mycompare);

	if(numbers[0] == "0"){
		return "0";
	}

	string res = " ";
	for(string& num : numbers){
		res.append(num);
	}
	return res;
}

int main(){
	vector<int> arr = {3,30,34,5,9};
	cout << findlargest(arr) << endl;
	return 0;
}
