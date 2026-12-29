//Given a number n containing only 1 set bit in its binary representation, the task is to find the position of the only set bit. If there are 0 or morethan 1 set bits, then return -1.
//The idea is to use a loop where we left shift thenumber 1 and perform a bitwise AND operation with n. If the result is non-zero,the position of the set bit is determined by the number of shifts performed.

#include <bits/stdc++.h>
using namespace std;

int findposition(int n){
	if(n==0 || (n&(n-1))!=0)
		return -1;

	int pos = 1;
	int val = 1;
	while((val & n) == 0){
		val = val << 1;
		pos++;
	}
	return pos;
}

int main(){
	int n = 2;
	cout << findposition(n);
	return 0;
}