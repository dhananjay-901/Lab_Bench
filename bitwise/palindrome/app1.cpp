//given an integer x determine whether its binary representation is a palindrome or not. returns true if it is a palindrome other returns false
#include <bits/stdc++.h>
using namespace std;

bool isbinarypalindrome(int x){
    if(x==0) return true;

    int n = log2(x) + 1;
    int l = 0, r = n-1;

    while(l < r){
        if(((x >> l) & 1) != ((x >> r) & 1)){
            return false;
        }
        l++;
        r--;
    }
    return true;
}

int main(){
    cout << (isbinarypalindrome(9) ? "true" : "false") << endl; // 9 = 1001, which is a palindrome
    return 0;
}