//The idea is to use the compiler's built-in function that directly returns the number of set bits in an integer. These functions are highly optimized and often map to a single hardware instruction (such as POPCNT) on supported processors.
#include <iostream>
using namespace std;

int setBits(int n)
{
    return __builtin_popcount(n);
}

int main()
{
    int n = 8;
    cout << setBits(n);
    return 0;
}