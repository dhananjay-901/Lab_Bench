//Convert the 16-bit number to binary string. Left rotation moves first d characters to end. Right rotation moves last d characters to front. Convert back to decimal.

#include <iostream>
#include <vector>
#include <bitset>
#include <string>

using namespace std;

vector<int> rotate(int n, int d){
    d%=16;
    bitset<16> bits(n);
    string binary = bits.to_string();

    string leftbinary = binary.substr(d) + binary.substr(0,d);

    string rightbinary = binary.substr(16-d) + binary.substr(0, 16-d);

    int left = bitset<16>(leftbinary).to_ulong();
    int right = bitset<16>(rightbinary).to_ulong();
    return {left, right};
}

int main(){
    int n = 28, d = 2;
    vector<int> ans = rotate(n ,d);
    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}
