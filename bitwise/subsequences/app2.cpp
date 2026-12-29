//start with an empty subsequence for each character. create new subsequence by adding the current character to every existing subsequence. then add these new subsequence to the result 

#include <bits/stdc++.h>
using namespace std;

vector<string> powerset(string &s){
	vector<string> ans = {""};
	for(char ch : s){
		int size = ans.size();

		for(int i=0;i<size;i++){
			ans.push_back(ans[i] + ch);
		}
	}

	sort(ans.begin(), ans.end());
	return ans;
}

int main(){
	string s = "abc";
	 vector<string> ans = powerset(s);
	 for(string str:ans){
		 cout << str << " ";
	 }
	 return 0;
}
