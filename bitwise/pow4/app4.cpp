//A number is a power of 4 if it is first a power of 2 (only one set bit), and additionally satisfies n % 3 == 1, since all powers of 4 leave a remainder of 1 when divided by 3.
#include <iostream>
using namespace std;

bool isPowerOfFour(int n) {
    return (n > 0) && ((n & (n - 1)) == 0) && (n % 3 == 1);
}

int main() {
    int n = 64;

    if (isPowerOfFour(n))
        cout << "true";
    else
        cout << "false";

    return 0;
}