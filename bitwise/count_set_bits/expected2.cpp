//The idea is to precompute the number of set bits for all possible 8-bit values (0 to 255) and store them in a lookup table. Then divide the given integer into four 8-bit parts (bytes) and use the lookup table to obtain the set bit count for each byte. The final answer is the sum of these four values.
#include <iostream>
using namespace std;

int table[256];
void initialize()
{
    table[0] = 0;
    for (int i = 1; i < 256; i++)
        table[i] = (i & 1) + table[i / 2];
}

int setBits(int n)
{
    initialize();
    return table[n & 0xff] + table[(n >> 8) & 0xff] + table[(n >> 16) & 0xff] + table[(n >> 24) & 0xff];
}

int main()
{
    int n = 8;
    cout << setBits(n);
    return 0;
}