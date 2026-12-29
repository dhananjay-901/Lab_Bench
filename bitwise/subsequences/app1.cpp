//given a string we have to find out all its subsequences of it. a string is said to be a subsequence of another string, if it can be obtained by deleting 0 or more character without changing its order

//we begin with the last character and for every character we made two choices. pick make recursive call for next index and current subsequence appended with the current character
//do not pick make a recursive call for next index and current subsequence as it is

#include <bits/stdc++.h>
using namespace std;

void solve(int i, string &s, string curr, vector<string>& ans){
	if(i == s.length()){
		ans.push_back(curr);
		return;
	}

	solve(i+1, s, curr + s[i], ans);
	solve(i+1, s, curr, ans);
}

vector<string> powerset(string &s){
	vector<string> ans;
	solve(0, s, "", ans);
	sort(ans.begin(), ans.end());
	return ans;
}

int main(){
	string s = "abc";
	vector<string> ans = powerset(s);
	for(string str : ans)
		cout << str << " ";
	return 0;
}
