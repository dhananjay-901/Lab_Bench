#include <bits/stdc++.h>
using namespace std;

vector<string> powerset(string &s){
	int n = s.length();
	vector<string> ans;

	for(int mask = 0; mask < (1<<n); mask++){
		string curr = "";

		for(int j=0;j<n;j++){
			if(mask & (1<<j))
				curr+=s[j];
		}
		ans.push_back(curr);
	}
	sort(ans.begin(),ans.end());
	return ans;
}

int main(){
	string s = "abc";
	vector<string> ans = powerset(s);
	for(string str : ans)
		cout << str << " ";
	return 0;
}
