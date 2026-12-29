// C Program to Clear a given bit of a binary number
#include <stdio.h>

int main()
{
    unsigned int num = 103;
    unsigned int bit_position = 4;
    unsigned int mask = ~(1 << bit_position);
    num = num & mask;
    printf("Result: %u\n", num);
    return 0;
}
