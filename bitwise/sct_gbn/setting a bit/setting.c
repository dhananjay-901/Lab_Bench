//Setting a Specific Bit in C. To set a specific bit in a number, you can use a bit mask with the OR operator. In that bitmask number, only the bit you want to set is set to 1, and all other bits are set to 0.
// C Program to Set a given bit of a binary number
#include <stdio.h>

int main()
{
    unsigned int num = 103;
    unsigned int bit_position = 5;
    unsigned int mask = 1 << bit_position;
    num = num | mask;
    printf("Result: %u\n", num);
    return 0;
}
