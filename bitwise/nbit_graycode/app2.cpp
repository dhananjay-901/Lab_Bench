//the idea is to generate the ith gray code directly using the formula gray(i) = i ^ (i >> 1) where ^ represents the bitwise xor operator. we iterate through all numbers from 0 to 2^n-1 and compute the corressponding gray code using the above formula. each generated gray code is them converted into a n bit string and added to the result 

#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<string> generategraycode(int n){
	vector<string> res;

	for(int i=0;i< (1<<n);i++){
		int g = i ^ (i >> 1);

		string s = "";

		for(int j=n-1;j>=0;j--){
			if(g & (1<<j))
				s+='1';
			else
				s+='0';
		}
		res.push_back(s);
	}
	return res;
}

int main(){
	int n = 3;
	vector<string> res = generategraycode(n);
	for(int i=0;i<res.size();i++){
		cout << res[i];
		if(i < res.size() - 1)
			cout << ", ";
	}
	return 0;
}
