//given a string s check if the characters of the given string can be rearranged to form a palindrome
//the idea is to count the frequency of each character by comparing it with other character using nested loops. a string can form a palindrome if at most one character has an odd frequency

#include <iostream>
#include <string>

using namespace std;

bool canformpalindrome(string& s){
    int odd = 0;
    for(int i=0; s[i];i++){
        int count = 0;

	for(int j=0;s[j];j++){
		if(s[i]==s[j])
			count++;
	}
	if(count % 2 != 0)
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
