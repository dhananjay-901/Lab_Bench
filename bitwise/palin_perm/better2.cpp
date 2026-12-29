//The idea is to track the frequency of characters using a bitmask instead of counting each one separately. If character set is limited (say only lowercase, i.e., 26 characters), a single integer's bits (total 32 bits typically) can be used to track odd frequencies.

#include <iostream>
#include <string>

using namespace std;

bool canformpalindrome(string &s){
	int mask = 0;

	for(int i=0;s[i];i++){
		int bit = s[i] - 'a';
		mask^=(1 << bit);
	}
	return (mask == 0) || (mask & (mask - 1)) == 0;
}

int main(){
	string s1 = "geeksgeeks";
	string s2 = "geeksforgeeks";

	cout << (canformpalindrome(s1) ? "true" : "false") << endl;
	cout << (canformpalindrome(s2) ? "true" : "false") << endl;
	return 0;
}
