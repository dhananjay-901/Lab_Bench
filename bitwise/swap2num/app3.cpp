//usisng bitwise xor
#include <iostream>
using namespace std;

int main(){
    int a = 20, b = 10;
    a = a^b;
    b = a^b;
    a = a^b;
    cout << a << " " << b << endl;
    return 0;
}
