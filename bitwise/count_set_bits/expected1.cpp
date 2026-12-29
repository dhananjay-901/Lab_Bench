//expected approach using brian kernighan's algorithm
#include <iostream>
using namespace std;

int setBits(int n)
{
    int cnt = 0;
    while (n > 0)
    {
        n = n & (n - 1);
        cnt++;
    }
    return cnt;
}

int main()
{
    int n = 8;
    cout << setBits(n);
    return 0;
}