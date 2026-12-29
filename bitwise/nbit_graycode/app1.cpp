//given an integer n generate all n bit gray codes. a gray code sequence starts with n zeros, and every consecutive code in the sequence differs from the previous one by exactly one bit

//the idea is based on the fact that n bit gray code sequence can be generated from an (n-1) bit gray code sequence. we start with the 1 bit gray code sequence. for each new bit position we first copy the current gray code sequence in reverse order and append it to the original sequence. then we prefix 0 to all codes in the first half and prefix 1 to all codes in the second half. the resulting sequence forms the gray codes of the next length

#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<string> generategraycodes(int n){
	vector<string> res;

	res.push_back("0");
	res.push_back("1");

	for(int i=2;i<=n;i++){
		int size = res.size();

		for(int j=size-1; j >= 0; j--){
			res.push_back(res[j]);
		}

		for(int j=0;j<size;j++){
			res[j] = "0" + res[j];
		}

		for(int j = size; j < 2*size;j++){
			res[j] = " 1" + res[j];
		}
	}
	return res;
}

int main(){
	int n = 3;
	vector<string> res = generategraycodes(n);
	for(int i=0;i<res.size();i++){
		cout << res[i];
		if(i < res.size() - 1){
			cout << ", ";
		}
	}
	return 0;
}
