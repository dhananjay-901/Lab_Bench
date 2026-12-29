#include <iostream>
using namespace std;
void Set(int& num, int pos)
{
    num |= (1 << pos);
}
int main()
{
    int num = 4, pos = 1;
    Set(num, pos);
    cout << num << endl;
    return 0;
}
