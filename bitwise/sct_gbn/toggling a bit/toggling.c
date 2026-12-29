// C Program to Toogle a given bit of a binary number
#include <stdio.h>

int main()
{
    unsigned int num = 29;
    unsigned int bit_position = 2;
    unsigned int mask = 1 << bit_position;
    num = num ^ mask;
    printf("Result: %u\n", num);
    return 0;
}
