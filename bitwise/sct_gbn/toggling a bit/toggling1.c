// C Program to Toggle multiple bit of a binary number
#include <stdio.h>

int main()
{
    unsigned int num = 29;
    unsigned int mask = (1 << 0) | (1 << 2) | (1 << 3);
    num = num ^ mask;
    printf("Result: %u\n", num);
    return 0;
}
