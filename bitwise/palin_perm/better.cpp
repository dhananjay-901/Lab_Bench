//first traverse the string and store the frequency of the each character in a count array. then check the count array to see how many characters have odd frequency. if more than one character has an odd count, it is not possibe to form a palindrome otherwise it is possible


#include <iostream>
#include <string>

using namespace std;

bool canformpalindrome(string& s){
	int count[256] = {0};

	for(int i=0;s[i];i++){
		count[s[i]]++;
	}

	int odd = 0;
	for(int i=0;i<256;i++){
		if(count[i]%2 != 0)
			odd++;
		if(odd > 1)
			return false;
	}
	return true;
}

int main(){
	string s1 = "geeksgeeks";
	string s2 = "geeksforgeeks";
	cout << (canformpalindrome(s1) ? "true" : "false") << endl;
	cout << (canformpalindrome(s2) ? "true" : "false") << endl;
	return 0;
}
