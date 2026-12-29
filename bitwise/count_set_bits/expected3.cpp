//The idea is to precompute the number of set bits for all possible 4-bit values (nibbles). Since each nibble can have only 16 possible values (0 to 15), we store their set bit counts in a small array. Then, repeatedly extract the last nibble of the number using n & 15, add its set bit count from the table, and right shift the number by 4 bits until it becomes 0.

#include <iostream>
using namespace std;

int setBits(int n)
{

    int table[16] = {0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4};

    int cnt = 0;
    while (n > 0)
    {
        cnt += table[n & 15];
        n >>= 4;
    }
    return cnt;
}

int main()
{
    int n = 8;
    cout << setBits(n);
    return 0;
}