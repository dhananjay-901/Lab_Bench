//the idea is to right shift the number n until the rightmost bit becomes 1. the number of shifts required to reach this point gives the position of the set bit.

#include <bits/stdc++.h>
using namespace std;

int findposition(int n){
	if(n==0 || (n&(n-1))!=0)
		return -1;

	int pos = 1;
	while((n&1)==0){
		n=n>>1;
		pos++;
	}
	return pos;
}

int main(){
	int n = 2;
	cout << findposition(n);
	return 0;
}
