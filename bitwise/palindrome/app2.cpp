#include <iostream>
#include <bitset>
#include <algorithm>

using namespace std;

bool isbinarypalindrome(int x){
    string binary = bitset<32>(x).to_string();
    binary = binary.substr(binary.find('1'));
    string revbinary = binary;
    reverse(revbinary.begin(), revbinary.end());
    return binary == revbinary;
}

int main(){
    cout << (isbinarypalindrome(9) ? "true" : "false") << endl;
    return 0;
}