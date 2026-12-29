//the idea is to use the mathematical equations based on the sum and sum of squares of the numbers from 1 to n. the difference between expected and actual sums will give us one equation, and the difference between expected and acutal sum of squares will give us another equation. solving these equations yields our missing and repeating numbers.

#include <iostream>
#include <vector>
using namespace std;

vector<int> findtwoelements(vector<int>& arr){
	long long n = arr.size();
	long long s = (n*(n+1)) / 2;
	long long ssq = (n*(n+1) * (2*n+1))/6;

	for(int i=0;i<n;i++){
		s-=arr[i];
		ssq-= 1LL * arr[i] * arr[i];
	}

	long long missing = (s+ssq / s) / 2;
	long long repeating = missing - s;

	return {(int) repeating, (int)missing};
}

int main(){
	vector<int> arr = {3,1,3};
	vector<int> ans = findtwoelements(arr);

	cout << ans[0] << " " << ans[1] << endl;
	return 0;
}

