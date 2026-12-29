//given an array arr[] of strings which needs to be sorted in ascending order based on the lengths of strings. if two strings have the same length their original relative order must be preserved in the final output

//using a custom comparator which compares two strings by checking if the fisrt string's length is smaller than the second. the stable sort ensures that if two strings have the same length, their original relative order is presereved 

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void sortbylength(vector<string>& s){
	stable_sort(s.begin(), s.end(), [](const string &a, const string &b){
		return a.length() < b.length();
	});
}

int main(){
	vector<string> arr = {"geeks for geeks", "i" , "from", "am"};
	sortbylength(arr);
	for(const string& str : arr){
		cout << str << " ";
	}
	cout << endl;
	return 0;
}
